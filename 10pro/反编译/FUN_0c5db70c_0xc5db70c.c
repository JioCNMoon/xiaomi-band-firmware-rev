// FUN_0c5db70c @ 0xc5db70c  (thumb)

void FUN_0c5db70c(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  if (param_1 != 0) {
    clear_data(param_1,0);
  }
  iVar1 = FUN_0c5db0f0(0x20123a3c);
  *(int *)(unaff_r4 + 0x464) = iVar1;
  if (iVar1 != 0) {
    CheckRegExpected(iVar1,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0x504);
  *(undefined4 *)(unaff_r4 + 0x540) = 10;
  if ((iVar1 == 0) && (iVar1 = func_0x0c4c8138(*(undefined4 *)(unaff_r4 + 0x500)), iVar1 == 0)) {
    FUN_0c130d20(3,0x2cb9b8b8,0x2cbf5f50,0x2cd421a4);
  }
  else {
    func_0x0c4c8628(iVar1,*(undefined4 *)(unaff_r4 + 0x520),*(undefined4 *)(unaff_r4 + 0x524));
    func_0x0c4c9188(iVar1,*(undefined1 *)(unaff_r4 + 0x528),*(undefined4 *)(unaff_r4 + 0x52c),
                    *(undefined4 *)(unaff_r4 + 0x530));
    *(undefined2 *)unaff_r7 = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    func_0x0c4c82e0(iVar1,*unaff_r7,0x20000);
    func_0x0c4c8a98(iVar1,10,0x20000);
    func_0x0c4c92f8(iVar1,0x19,0);
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c82e0(iVar1,unaff_r7[1],0);
    func_0x0c4c8a98(iVar1,10,0);
    func_0x0c4c7ef0(iVar1,0);
    func_0x0c4c8618(iVar1,0x10e);
    func_0x0c4c9428(0,0x43b40000,iVar1);
    func_0x0c4c8028(iVar1,*(undefined4 *)(unaff_r4 + 0x534),*(undefined4 *)(unaff_r4 + 0x538));
    func_0x0c4c91b0(iVar1,2);
    func_0x0c4c7ef8(iVar1,0,0x30000);
    FUN_0c9882bc(iVar1);
  }
  *(int *)(unaff_r4 + 0x504) = iVar1;
  FUN_0c5db184();
  return;
}


