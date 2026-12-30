// FUN_0c56a20c @ 0xc56a20c  (thumb)

void FUN_0c56a20c(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  int iVar3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c4c8cb8(*(undefined4 *)(in_r3 + 0x40),*unaff_r7);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x40),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(*unaff_r4 + 0x40),0x2cbd9ea0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x40),4,6,0xfffffffc);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x40),6,0xfffffffa,0xfffffffc);
  }
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x40),&UNK_0c62af85,7,0);
  iVar3 = *unaff_r4;
  uVar2 = FUN_0c988474(*unaff_r6);
  iVar1 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x44) = uVar2;
  *(undefined2 *)(unaff_r7 + 1) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x44),unaff_r7[1],0);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x44),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(*unaff_r4 + 0x44),0x2cb98ecc);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x44),6,0xfffffffa,0xfffffffc);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x44),4,6,0xfffffffc);
  }
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x44),&UNK_0c62af85,7,3);
  iVar1 = FUN_0c9d9928(0x230000);
  if (iVar1 != 0) {
    return;
  }
  LOG10E(0x11);
  return;
}


