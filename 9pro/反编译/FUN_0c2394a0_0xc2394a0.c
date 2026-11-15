//  @ 0xc2394a0  (thumb)

void FUN_0c2394a0(int param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = *(undefined4 *)(unaff_r4 + param_2);
  func_0x0c06b0e8(6,0x2c6a58a1,0x2c6a5183,0x2c6a86bc);
  piVar3 = *(int **)(param_1 + 0xc);
  if (*(int *)*piVar3 == 1) {
    FUN_0c239420();
  }
  else {
    FUN_0c23843c((int *)*piVar3 + 2);
    iVar1 = *piVar3;
    func_0x0c47b63c(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                    *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                    *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                    *(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),
                    *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                    *(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34),
                    *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),uVar2);
  }
  iVar1 = piVar3[3];
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  func_0x0c3e39a8(0x280000);
  return;
}


