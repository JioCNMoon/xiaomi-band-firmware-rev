// FUN_0c3cee58 @ 0xc3cee58  (thumb)

undefined4 FUN_0c3cee58(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uRam200d5478 = 5;
  uRam200d5480 = 0x200d5484;
  if (param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c3a0d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,0x200d5478);
    return uVar2;
  }
  FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b030,0x315);
  return 0;
}


