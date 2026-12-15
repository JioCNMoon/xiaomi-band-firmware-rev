// FUN_0ca248c8 @ 0xca248c8  (thumb)

uint FUN_0ca248c8(int param_1)

{
  uint uVar1;
  uint *unaff_r4;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9c68,0x896);
LAB_0ca2494a:
    FUN_0ca67ffc(unaff_r4);
LAB_0ca24918:
    uVar1 = 0;
  }
  else {
    iVar2 = 0x200b8060;
    unaff_r4 = (uint *)(param_1 + 0x10);
    do {
      uVar1 = *unaff_r4;
      bVar3 = uVar1 == 0x7fffffff;
      if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r4), bVar3)) {
        *unaff_r4 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar3) || (uVar1 = FUN_0ca67ca8(unaff_r4), -1 < (int)uVar1)) {
        *(undefined1 *)(param_1 + 0x22) = 1;
        if (0 < *(short *)(param_1 + 0x20)) {
          ExclusiveAccess(unaff_r4);
          bVar3 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
          if (bVar3) {
            *unaff_r4 = 0x7fffffff;
            uVar1 = 0;
          }
          if (bVar3 && uVar1 == 0) goto LAB_0ca24918;
          goto LAB_0ca2494a;
        }
        ExclusiveAccess(unaff_r4);
        bVar3 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
        if (!bVar3) {
          *unaff_r4 = 0x7fffffff;
          iVar2 = 0;
        }
        if (bVar3 || iVar2 != 0) {
          FUN_0ca67ffc(unaff_r4);
        }
        FUN_0ca24824(param_1);
        goto LAB_0ca24918;
      }
    } while ((uVar1 == 0xfffffffc) || (uVar1 == 0xffffff83));
  }
  return uVar1;
}


