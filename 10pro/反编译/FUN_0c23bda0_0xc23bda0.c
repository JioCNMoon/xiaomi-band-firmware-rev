// FUN_0c23bda0 @ 0xc23bda0  (thumb)

undefined4 FUN_0c23bda0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined **)(param_2 + 0x34) = &UNK_0c2fbc95;
  *(undefined **)(param_2 + 0x38) = &UNK_0c2fbca9;
  iVar1 = FUN_0c22fd44(param_2 + 0x14,0x2cb400c8,0x38,&UNK_0c2fbca9,param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0xc) = 1;
    return 0;
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    FUN_0c23f74c(param_1,0x2cb41498);
  }
  else {
    FUN_0c23f74c(param_1,0x2cb41468);
  }
  return 0x3d;
}


