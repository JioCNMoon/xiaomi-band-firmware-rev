// FUN_0c398f90 @ 0xc398f90  (thumb)

undefined4 FUN_0c398f90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    FUN_0c398e48(1,0x2c744aca,0x2c744aa8);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    uVar1 = miwear_dfx_file_manager_append_line
                      (param_1,*(undefined4 *)(iVar2 + 0x18),0,iVar2,param_4);
  }
  return uVar1;
}


