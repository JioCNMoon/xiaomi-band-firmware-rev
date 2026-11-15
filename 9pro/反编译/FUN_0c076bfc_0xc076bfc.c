// FUN_0c076bfc @ 0xc076bfc  (thumb)

undefined4 FUN_0c076bfc(int *param_1)

{
  undefined4 uVar1;
  
  if ((undefined4 *)param_1[3] == (undefined4 *)param_1[4]) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  else {
    uVar1 = *(undefined4 *)param_1[3];
  }
  return uVar1;
}


