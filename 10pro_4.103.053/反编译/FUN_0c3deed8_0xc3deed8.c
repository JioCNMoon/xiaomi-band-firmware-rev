// FUN_0c3deed8 @ 0xc3deed8  (thumb)

undefined4 FUN_0c3deed8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  FUN_0c3a0924();
  pcVar1 = (char *)FUN_0c3a0a20();
  uVar2 = FUN_0c3a09f4(param_1);
  iVar3 = func_0x0c597140(param_3 + 0x20,pcVar1);
  if (iVar3 == 0) {
LAB_0c3def08:
    if (*(char *)(param_3 + 0x60) == '\0') {
      FUN_0c3a0270(&uStack_44,uVar2);
      *param_4 = uStack_44;
      param_4[1] = uStack_40;
    }
    else {
      uVar4 = func_0x0c5975d8(param_3 + 0x60);
      FUN_0c3a0188(&uStack_44,uVar2,param_3 + 0x60,uVar4,0);
      *param_4 = uStack_44;
      param_4[1] = uStack_40;
    }
    return 1;
  }
  if (*pcVar1 != '\0') {
    iVar3 = func_0x0c5975d8(pcVar1);
    iVar7 = 0x40;
    pcVar8 = (char *)(param_3 + 0xe0);
    while (*pcVar8 != '\0') {
      iVar5 = func_0x0c596668(pcVar8,0x2c,iVar7);
      if (iVar5 == 0) {
        iVar7 = FUN_0ca4ed4c(pcVar8,iVar7);
        if (iVar3 != iVar7) {
          return 0;
        }
        iVar3 = FUN_0ca4eea8(pcVar8,pcVar1,iVar3);
        if (iVar3 != 0) {
          return 0;
        }
        goto LAB_0c3def08;
      }
      if ((iVar3 == iVar5 - (int)pcVar8) && (iVar6 = FUN_0ca4eea8(pcVar8,pcVar1,iVar3), iVar6 == 0))
      goto LAB_0c3def08;
      iVar7 = (iVar7 + -1) - (iVar5 - (int)pcVar8);
      pcVar8 = (char *)(iVar5 + 1);
      if (iVar7 == 0) {
        return 0;
      }
    }
  }
  return 0;
}


