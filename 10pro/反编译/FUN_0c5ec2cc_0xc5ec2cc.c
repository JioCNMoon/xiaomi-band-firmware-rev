// FUN_0c5ec2cc @ 0xc5ec2cc  (thumb)

void FUN_0c5ec2cc(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\x01') {
    FUN_0c130d20(3,0x2cbfa594,0x2cbfa23c,0x2cd43c98,*param_1);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar1 + 4) != '\x02') {
    if (*(char *)(iVar1 + 4) == '\x03') {
      if (*(char *)(iVar1 + 0xd) == '\x01') {
        (**(code **)(iRam20124570 + 4))();
      }
      else if (*(char *)(iVar1 + 0xd) == '\x02') {
        (**(code **)(iRam20124570 + 4))(0);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbfa5b8,0x2cbfa23c,0x2cd43c98);
    }
    return;
  }
  (**(code **)(iRam20124570 + 8))(*(undefined2 **)(iVar1 + 8) + 1,**(undefined2 **)(iVar1 + 8));
  return;
}


