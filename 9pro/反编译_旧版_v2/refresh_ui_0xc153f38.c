// refresh_ui @ 0xc153f38  (thumb)

undefined4 refresh_ui(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r7;
  longlong lVar6;
  longlong lVar7;
  
  iVar1 = reset_setting();
  if (iVar1 == 0) {
    iVar1 = reset_setting();
    if (iVar1 == 0) {
      lVar6 = func_0x0c485d6c(unaff_r7[2],unaff_r7[3],*unaff_r7,unaff_r7[1]);
      uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
      iVar1 = (int)lVar6;
      iVar2 = func_0x0c486638();
      lVar7 = func_0x0c486004();
      if (lVar6 == lVar7) {
        iVar5 = 0;
        iVar1 = iVar2;
      }
      else {
        uVar4 = uVar3 & 0x7fffffff;
        if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
          iVar5 = uVar3 + 0x8007fff4;
        }
        else {
          iVar5 = -0xc;
          iVar1 = 0;
        }
      }
      *(int *)(unaff_r4 + -0x10) = iVar1;
      *(int *)(unaff_r4 + -0xc) = iVar5;
      return 0;
    }
  }
  else {
    FUN_0c14c0d0();
  }
  *(undefined4 *)(unaff_r4 + -0x10) = 0;
  *(undefined4 *)(unaff_r4 + -0xc) = 3;
  *(undefined4 *)(unaff_r4 + -8) = 0;
  *(undefined4 *)(unaff_r4 + -4) = 3;
  return 0xffffffff;
}


