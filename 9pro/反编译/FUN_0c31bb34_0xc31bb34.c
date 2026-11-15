//  @ 0xc31bb34  (thumb)

void FUN_0c31bb34(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  int iVar3;
  undefined4 *unaff_r9;
  
  iVar3 = **(int **)*in_r3;
  iVar2 = iVar3;
  if (iVar3 != 0) {
    iVar2 = func_0x0c071170(0x2c);
    func_0x0c4349c0();
    *(undefined1 *)(iVar2 + 0x28) = *(undefined1 *)(iVar3 + 0xb0);
    func_0x0c4349f0(iVar2,iVar3 + 0x74,8);
    func_0x0c4349f0(iVar2 + 8,iVar3 + 100);
    func_0x0c4349f0(iVar2 + 0x10,iVar3 + 0x6c,8);
    func_0x0c4349f0(iVar2 + 0x18,iVar3 + 0x7c,0x10);
  }
  func_0x0c338af4(uRam200d4ea0);
  func_0x0c4349f0(*(int *)*unaff_r9 + 0x2c,iVar2,6);
  uVar1 = uRam200d4ea0;
  *(ushort *)(*(int *)*unaff_r9 + 0x48) = *(ushort *)(*(int *)*unaff_r9 + 0x48) | 8;
  func_0x0c338b00(uVar1);
  func_0x0c070790(iVar2);
  func_0x0c3154b8();
  FUN_0c31b45c();
  func_0x0c070790();
  return;
}


