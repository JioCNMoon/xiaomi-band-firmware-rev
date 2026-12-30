// FUN_0c9c8788 @ 0xc9c8788  (thumb)

void FUN_0c9c8788(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  iVar1 = FUN_0c9f2fc0();
  *(int *)(unaff_r4 + 0x78) = iVar1;
  if (iVar1 != 0) {
    FUN_0c9f30fc(iVar1,&UNK_0ca8862d);
    uVar2 = FUN_0c981450(0x3c,&UNK_0ca885d1);
    *(undefined4 *)(unaff_r4 + 0x7c) = uVar2;
    uVar2 = func_0x0ca00e60();
    *(undefined4 *)(unaff_r4 + 0x60) = uVar2;
    func_0x0ca000e8(uVar2,1);
    func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x60),1);
  }
  return;
}


