// miwear_dfx_file_manager_init @ 0xc396600  (thumb)

void miwear_dfx_file_manager_init(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  func_0x0c3b3fa0((undefined4 *)(unaff_r7 + 4),param_1);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd8) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar3 = unaff_r4 + 0xd9;
  }
  *unaff_r5 = iVar3;
  return;
}


