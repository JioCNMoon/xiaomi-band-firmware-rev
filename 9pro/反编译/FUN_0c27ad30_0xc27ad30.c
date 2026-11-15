//  @ 0xc27ad30  (thumb)

void FUN_0c27ad30(void)

{
  int iVar1;
  int *unaff_r4;
  undefined8 *unaff_r7;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  func_0x0c06b0e8();
  func_0x0c2fdba4();
  uVar4 = func_0x0c06b470(0);
  *(undefined4 *)unaff_r7 = 0;
  *(undefined4 *)((int)unaff_r7 + 4) = 0;
  FUN_unresolved(0x2c6bd42c);
  iVar3 = *unaff_r4;
  iVar2 = *(int *)((int)unaff_r7 + 4);
  iVar1 = FUN_0c27926c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (iVar3 == 0 && iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c27926c(iVar3,iVar2);
  }
  if (iVar2 != iVar1) {
    func_0x0c06b0e8(6,0x2c6bd441,0x2c6bf31a,0x2c6bfd54);
    func_0x0c42e904(0x1d,0,1,unaff_r7 + 0xc);
    uVar4 = func_0x0c06b470(0);
    *unaff_r7 = uVar4;
    func_0x0c263b68(0x2c6bd42c);
  }
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  *(undefined1 *)unaff_r4 = 0;
  func_0x0c260b3c();
  return;
}


