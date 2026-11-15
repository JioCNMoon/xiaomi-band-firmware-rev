// init_first_slide_snapshots @ 0xc7879f8  (FUN_0c3a2658)

void init_first_slide_snapshots(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = func_0x0c78931c(iVar2);
  if (iVar1 != 0) {
    func_0x0c9f4a4c((int)param_1 + param_1[1] + 8,iVar2,&UNK_0c8484dd);
    iVar1 = func_0x0c789464();
    *(int *)(iVar1 + 0x1854) = *(int *)(iVar1 + 0x1854) - iVar2;
    func_0x0c138ff8(param_1);
    return;
  }
  func_0x0c789268(iVar2);
  func_0x0c21cda8(iRam2013c4e8);
  iVar1 = func_0x0c789464();
  if ((*(int *)(iVar1 + 0x184c) != 0) &&
     (iVar1 = func_0x0c21cfc8(iRam2013c4e8 + 0x1c,iRam2013c4e8,0x7e11d600,3), iVar1 == -0x6e)) {
    func_0x0c130d20(4,0x2cc85f10,0x2cda16a0,0x15c,iVar2);
  }
  func_0x0c9f4a4c((int)param_1 + param_1[1] + 8,iVar2,&UNK_0c8484dd);
  iVar1 = func_0x0c789464();
  *(int *)(iVar1 + 0x1854) = *(int *)(iVar1 + 0x1854) - iVar2;
  func_0x0c138ff8(param_1);
  func_0x0c21cdc4(iRam2013c4e8);
  return;
}


