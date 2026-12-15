// FUN_0ca276c6 @ 0xca276c6  (thumb)

undefined4 FUN_0ca276c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r4;
  int iVar4;
  int iStack_7c;
  undefined1 auStack_78 [8];
  uint uStack_70;
  undefined1 auStack_30 [32];
  
  uStack_70 = param_4 & 0x1ff;
  iVar1 = FUN_0ca0f2e0(param_1,&iStack_7c,0);
  iVar4 = iStack_7c;
  if (iVar1 < 0) {
    iVar4 = -iVar1;
    goto LAB_0ca2774e;
  }
  if (iStack_7c == 0) {
    FUN_0ca3dfe4(0x2ccf9e78,0x6e,0);
LAB_0ca27742:
    iVar1 = FUN_0ca3dfe4(0x2ccf9e78,0x73,unaff_r4);
  }
  else {
    unaff_r4 = *(int *)(iStack_7c + 0x10);
    if (unaff_r4 == 0) goto LAB_0ca27742;
    FUN_0ca61a5c(1,auStack_30);
    if ((*(ushort *)(unaff_r4 + 0x10) & 0xf) == 3) {
      if ((*(int *)(unaff_r4 + 0x14) == 0) ||
         (pcVar3 = *(code **)(*(int *)(unaff_r4 + 0x14) + 0x38), pcVar3 == (code *)0x0)) {
        iVar1 = FUN_0ca0f3b8(iStack_7c);
        iVar4 = 0x26;
        goto LAB_0ca2774e;
      }
      unaff_r4 = (*pcVar3)(iVar4,auStack_78,1);
    }
    else {
      unaff_r4 = FUN_0ca26140(unaff_r4,auStack_78,1,0);
    }
    iVar1 = FUN_0ca0f3b8(iStack_7c);
    if (-1 < unaff_r4) {
      return 0;
    }
  }
  iVar4 = -unaff_r4;
LAB_0ca2774e:
  piVar2 = (int *)FUN_0ca40254(iVar1);
  *piVar2 = iVar4;
  return 0xffffffff;
}


