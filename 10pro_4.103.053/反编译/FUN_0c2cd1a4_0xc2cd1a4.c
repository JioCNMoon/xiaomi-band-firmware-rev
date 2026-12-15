// FUN_0c2cd1a4 @ 0xc2cd1a4  (thumb)

char * FUN_0c2cd1a4(int param_1,undefined4 param_2,char param_3,undefined1 *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  uint uStack_70;
  int iStack_6c;
  
  *param_4 = 0x1b;
  iStack_98 = func_0x0c597140(param_2,0x2cc47d74);
  if (iStack_98 == 0) {
    FUN_0ca47eb0();
    iVar1 = FUN_0ca4686c();
    FUN_0ca47eb0(0);
    uVar3 = FUN_0ca473f0();
    if ((((iVar1 < 0) || (iVar4 = (int)uVar3 >> 0x1f, iVar4 < 0)) ||
        (iVar1 = FUN_0ca27958(iVar1,auStack_90), iVar1 != 0)) || ((uStack_88 & 0xf000) != 0x8000)) {
      uVar7 = 0;
      iStack_94 = 0;
      uVar6 = FUN_0ca47eb0(0);
      iVar4 = FUN_0c2d6374(&iStack_98,&iStack_94,uVar6);
      iVar1 = iStack_94;
      if (iVar4 == 0xe) {
        return (char *)0x0;
      }
      if (iVar4 == 0x15) {
        uVar7 = 0x1a;
      }
      else if (iStack_94 == 0) {
        iStack_98 = FUN_0ca4e878(0x2ccef414);
        if (iStack_98 == 0) {
          return (char *)0x0;
        }
        uVar7 = 0;
      }
      uVar8 = FUN_0c2ca56c(iVar1);
      uVar3 = 0;
      iVar4 = 0;
    }
    else {
      iVar1 = uStack_70 - uVar3;
      iVar5 = (iStack_6c - iVar4) - (uint)(uStack_70 < uVar3);
      if (iVar5 < 0) {
        iVar1 = 0;
        iVar5 = 0;
      }
      uVar8 = CONCAT44(iVar5,iVar1);
      uVar7 = 0;
    }
    pcVar2 = (char *)ps_record_2(1,0x48);
    if (pcVar2 != (char *)0x0) {
      *(int *)(pcVar2 + 4) = param_1;
      *pcVar2 = '\x05';
      if (param_1 != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x24);
        *(char **)(param_1 + 0x24) = pcVar2;
        *(undefined4 *)(pcVar2 + 8) = uVar6;
      }
      pcVar2[0x38] = '\0';
      pcVar2[0x39] = '\0';
      pcVar2[0x3a] = '\0';
      pcVar2[0x3b] = '\0';
      pcVar2[0x3c] = '\0';
      pcVar2[0x3d] = '\0';
      pcVar2[0x3e] = '\0';
      pcVar2[0x3f] = '\0';
      *(int *)(pcVar2 + 0xc) = iStack_98;
      *(uint *)(pcVar2 + 0x28) = uVar3;
      *(int *)(pcVar2 + 0x2c) = iVar4;
      *(undefined8 *)(pcVar2 + 0x30) = uVar8;
      *param_4 = uVar7;
      *pcVar2 = '\x06' - param_3;
      return pcVar2;
    }
    FUN_0ca57f88(iStack_98);
  }
  else {
    iVar1 = FUN_0ca4e878(param_2);
    if (iVar1 != 0) {
      pcVar2 = (char *)ps_record_2(1,0x48);
      if (pcVar2 != (char *)0x0) {
        *(int *)(pcVar2 + 4) = param_1;
        *pcVar2 = '\x03';
        if (param_1 != 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x24);
          *(char **)(param_1 + 0x24) = pcVar2;
          *(undefined4 *)(pcVar2 + 8) = uVar6;
        }
        *(int *)(pcVar2 + 0xc) = iVar1;
        *pcVar2 = '\x04' - param_3;
        *param_4 = 0;
        return pcVar2;
      }
      FUN_0ca57f88(iVar1);
    }
  }
  return (char *)0x0;
}


