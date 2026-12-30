// FUN_0c47b454 @ 0xc47b454  (thumb)

void FUN_0c47b454(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cba3df4,0x2cba48a8,0x2cd230f4);
  piVar1 = (int *)func_0x0c4c8310(param_1);
  FUN_0c4056b0();
  if (*(int *)*piVar1 == 1) {
    FUN_0c47b3d0();
  }
  else {
    FUN_0c47a3b8((int *)*piVar1 + 2);
    iVar2 = *piVar1;
    FUN_0c478860(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                 *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                 *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                 *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
                 *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
                 *(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x3c));
  }
  if (piVar1[3] != 0) {
    func_0x0c4c7ba8();
  }
  FUN_0c9d9860(0x280000);
  return;
}


