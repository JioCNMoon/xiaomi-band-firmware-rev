// FUN_0c3b27dc @ 0xc3b27dc  (thumb)

undefined4
FUN_0c3b27dc(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    uVar2 = 0x16;
  }
  else {
    (**(code **)(*piVar1 + 0x68))(piVar1,0x2c73e862,&param_5);
    uVar2 = 0;
    if (param_5 < 2) {
      *param_2 = 0;
      *(undefined4 *)(param_2 + 4) = param_6;
    }
  }
  return uVar2;
}


