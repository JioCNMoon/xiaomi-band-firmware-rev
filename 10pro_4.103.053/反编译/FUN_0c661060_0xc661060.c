// FUN_0c661060 @ 0xc661060  (thumb)

/* WARNING: Possible PIC construction at 0x0c661104: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c661114: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c661108) */
/* WARNING: Removing unreachable block (ram,0x0c661118) */

void FUN_0c661060(int param_1)

{
  int iVar1;
  undefined1 auStack_4b8 [4];
  int iStack_4b4;
  undefined1 uStack_4b0;
  
  FUN_0c66082c(*(undefined4 *)(param_1 + 0x68),param_1);
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0c8ee588();
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  if ((*(char *)(param_1 + 0x14c) != '\0') && (*(int *)(param_1 + 0x68) != 0)) {
    *(undefined1 *)(param_1 + 0x14c) = 0;
    (**(code **)(*(int *)(param_1 + 0x68) + 0x44))();
  }
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_4b8,0,0x4a0);
    uStack_4b0 = 6;
    iStack_4b4 = iVar1;
    FUN_0c8f8d24(auStack_4b8);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  if (iRam20106e64 == param_1 + 0x68) {
    iRam20106e64 = 0;
  }
  uRam20106e68 = 0;
  (*(code *)0x1c0654a9)(param_1 + 0x6c);
  return;
}


