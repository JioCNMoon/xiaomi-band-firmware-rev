// FUN_0ca2776c @ 0xca2776c  (thumb)

undefined4 FUN_0ca2776c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_r5;
  undefined4 uVar6;
  int iStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_38 [36];
  
  iStack_70 = param_2;
  iStack_6c = param_3;
  iVar1 = FUN_0ca0f2e0(param_1,&iStack_84,0);
  iVar2 = iStack_84;
  if (iVar1 < 0) {
    iVar2 = -iVar1;
    goto LAB_0ca27812;
  }
  if (iStack_84 == 0) {
    FUN_0ca3dfe4(0x2ccf9e78,0x6e,0);
LAB_0ca27806:
    iVar1 = FUN_0ca3dfe4(0x2ccf9e78,0x73,unaff_r5);
  }
  else {
    unaff_r5 = *(int *)(iStack_84 + 0x10);
    if (unaff_r5 == 0) goto LAB_0ca27806;
    if (iStack_70 == -1) {
      uVar4 = 4;
      uVar6 = 0;
    }
    else {
      uVar4 = 6;
      uVar6 = 2;
    }
    if (iStack_6c != -1) {
      uVar6 = uVar4;
    }
    FUN_0ca61a5c(1,auStack_38);
    if ((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 3) {
      if ((*(int *)(unaff_r5 + 0x14) == 0) ||
         (pcVar5 = *(code **)(*(int *)(unaff_r5 + 0x14) + 0x38), pcVar5 == (code *)0x0)) {
        iVar1 = FUN_0ca0f3b8(iStack_84);
        iVar2 = 0x26;
        goto LAB_0ca27812;
      }
      iVar2 = (*pcVar5)(iVar2,auStack_80,uVar6);
    }
    else {
      iVar2 = FUN_0ca26140(unaff_r5,auStack_80,uVar6,0);
    }
    iVar1 = FUN_0ca0f3b8(iStack_84);
    iStack_84 = iVar2;
    if (-1 < iVar2) {
      return 0;
    }
  }
  iVar2 = -iStack_84;
LAB_0ca27812:
  piVar3 = (int *)FUN_0ca40254(iVar1);
  *piVar3 = iVar2;
  return 0xffffffff;
}


