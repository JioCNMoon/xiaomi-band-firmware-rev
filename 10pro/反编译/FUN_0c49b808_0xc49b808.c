// FUN_0c49b808 @ 0xc49b808  (thumb)

void FUN_0c49b808(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  iVar1 = FUN_0c408c60(param_2);
  iVar2 = unaff_r4 + param_3 * 0x18;
  FUN_0c408ca0(param_2,0);
  if (*(int *)(iVar2 + 0x28) != 0) {
    func_0x0c4c9570(param_2);
    func_0x0c4c9570(iVar1,*(undefined4 *)(iVar2 + 0x28));
    func_0x0c4c83f0(param_2,*(undefined4 *)(iVar2 + 0x28),7);
    func_0x0c4c83f0(iVar1,*(undefined4 *)(iVar2 + 0x28),7);
  }
  if (iVar1 != 0) {
    func_0x0c4c91b0(iVar1,4);
    if (*(int *)(unaff_r4 + param_3 * 0x18 + 0x24) == 2) {
      FUN_0c99f4cc(*(undefined4 *)(unaff_r4 + 0xc),iVar1);
    }
  }
  FUN_0c408904(param_2,0,*(undefined4 *)(unaff_r4 + param_3 * 0x18 + 0x14));
  return;
}


