// FUN_0c1b49ec @ 0xc1b49ec  (thumb)

int FUN_0c1b49ec(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (*(char *)(iVar2 + 0x150) == '\x01') {
    uVar1 = (**(code **)(*param_1 + 0x24))();
    iVar2 = FUN_0c068350(param_1 + 6,0x7f,0x2c67b784,iVar2 + 0x20,uVar1,param_1[4],param_1[1]);
    if (0 < iVar2) {
      iVar2 = FUN_0c064ea8(param_1 + 6,0x2c65c350);
      param_1[2] = iVar2;
      return -(uint)(iVar2 == 0);
    }
  }
  return -1;
}


