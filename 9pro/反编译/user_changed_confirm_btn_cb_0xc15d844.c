// user_changed_confirm_btn_cb @ 0xc15d844  (thumb)

void user_changed_confirm_btn_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  longlong lVar4;
  
  iVar1 = func_0x0c486638();
  lVar4 = func_0x0c486004();
  uVar2 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar3 = 0;
  if (lVar4 != CONCAT44(unaff_r9,unaff_r8)) {
    uVar2 = 0x7ff00000;
    if ((unaff_r9 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (unaff_r9 & 0x7fffffff) < (uint)(unaff_r8 == 0)) {
      iVar3 = unaff_r9 + 0x8007fff4;
      iVar1 = unaff_r8;
    }
    else {
      iVar3 = -0xc;
      iVar1 = 0;
    }
  }
  *(int *)(unaff_r4 + -8) = iVar1;
  *(int *)(unaff_r4 + -4) = iVar3;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))((int)lVar4,uVar2,unaff_r10 + 1);
  return;
}


