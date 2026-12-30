// FUN_0c0769d6 @ 0xc0769d6  (thumb)

uint FUN_0c0769d6(int *param_1)

{
  uint uVar1;
  
  if ((byte *)param_1[3] == (byte *)param_1[4]) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  else {
    uVar1 = (uint)*(byte *)param_1[3];
  }
  return uVar1;
}


