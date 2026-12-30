// FUN_0c6061a4 @ 0xc6061a4  (thumb)

undefined4 FUN_0c6061a4(uint *param_1,undefined4 param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint auStackY_1068 [1018];
  uint *apuStack_70 [2];
  uint auStack_68 [8];
  undefined1 auStack_48 [36];
  
  pcVar6 = param_3 + 0x24;
  iVar8 = 0x40;
  do {
    iVar2 = *(short *)(param_3 + 2) + 0x1f;
    if (iVar2 < 0) {
      iVar2 = *(short *)(param_3 + 2) + 0x3e;
    }
    iVar2 = FUN_0c604124(param_2,pcVar6,(iVar2 << 0x13) >> 0x18);
    if (iVar2 == 0) {
      return 0;
    }
    uVar9 = (uint)*(short *)(param_3 + 2);
    apuStack_70[0] = auStack_68;
    iVar2 = uVar9 + 0x1f;
    if (iVar2 < 0) {
      iVar2 = uVar9 + 0x3e;
    }
    iVar4 = (iVar2 << 0x13) >> 0x18;
    apuStack_70[1] = (uint *)auStack_48;
    iVar2 = FUN_0c603ba0(auStack_68,param_2,pcVar6);
    if (iVar2 == 0) {
      if ((int)(uVar9 + iVar4 * -0x20) < 0 == SBORROW4(uVar9,iVar4 * 0x20)) {
        iVar2 = 1;
      }
      else if ((1 << (uVar9 & 0x1f) & auStack_68[(int)uVar9 >> 5]) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
    FUN_0c603ba0(auStack_48,auStack_68,pcVar6);
    FUN_0c60553c(param_1,param_3 + 0x44,apuStack_70[iVar2],(int)(short)(*(short *)(param_3 + 2) + 1)
                 ,param_3);
    if ('\0' < (char)(*param_3 << 1)) {
      uVar3 = 0;
      uVar9 = 0;
      puVar5 = param_1;
      do {
        uVar7 = *puVar5;
        puVar1 = puVar5 + 1;
        puVar5 = puVar5 + 2;
        uVar3 = uVar3 | uVar7;
        uVar9 = uVar9 | *puVar1;
      } while (param_1 + (byte)(*param_3 << 1) != puVar5);
      if (uVar9 != 0 || uVar3 != 0) {
        return 1;
      }
    }
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return 0;
    }
  } while( true );
}


