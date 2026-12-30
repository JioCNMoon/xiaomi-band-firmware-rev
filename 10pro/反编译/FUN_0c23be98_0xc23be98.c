// FUN_0c23be98 @ 0xc23be98  (thumb)

undefined4 FUN_0c23be98(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined **)(param_2 + 0x34) = &UNK_0c2fbc95;
  *(undefined **)(param_2 + 0x38) = &UNK_0c2fbca9;
  uVar1 = FUN_0c2338b0();
  iVar2 = func_0x0c4c9518(uVar1,0x2cb414f4);
  if (iVar2 < 0) {
    iVar2 = FUN_0c22fc38(param_2 + 0x14,0xfffffff1,0x2cb400c8,0x38,param_4);
    if (iVar2 != 0) goto LAB_0c23bed2;
    *(undefined4 *)(param_2 + 0x10) = 8;
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  else {
    iVar2 = FUN_0c22fc38(param_2 + 0x14,0x2f,0x2cb400c8,0x38,param_4);
    if (iVar2 != 0) {
LAB_0c23bed2:
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c23f74c(param_1,0x2cb41498);
      }
      else {
        FUN_0c23f74c(param_1,0x2cb41468);
      }
      return 0x3d;
    }
    *(undefined1 *)(param_2 + 0xc) = 6;
  }
  return 0;
}


