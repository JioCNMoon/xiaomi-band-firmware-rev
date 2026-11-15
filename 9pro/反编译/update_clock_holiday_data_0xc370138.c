// update_clock_holiday_data @ 0xc370138  (thumb)

void update_clock_holiday_data(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  
  piVar2 = (int *)func_0x0c364124(param_1,unaff_r7 + 0xc);
  iVar3 = *piVar2;
  bVar1 = iVar3 == 0;
  if (bVar1) {
    func_0x0c1815ca();
    iVar3 = unaff_r4;
    unaff_r4 = 0;
  }
  *unaff_r6 = iVar3;
  *(bool *)(unaff_r6 + 1) = bVar1;
  if (unaff_r4 != 0) {
    func_0x0c46980a(unaff_r4 + 0x10);
    func_0x0c4908d4(unaff_r4,0x40);
  }
  return;
}


