// FUN_0c3d8380 @ 0xc3d8380  (thumb)

undefined4 FUN_0c3d8380(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uRam200d66c8 = 0xc;
  uRam200d66d0 = 0x200d66d4;
  if (param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c3a0d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,0x200d66c8);
    return uVar2;
  }
  FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b030,0x315);
  return 0;
}


