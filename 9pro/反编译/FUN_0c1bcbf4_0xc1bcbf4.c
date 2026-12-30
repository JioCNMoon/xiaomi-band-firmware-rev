// FUN_0c1bcbf4 @ 0xc1bcbf4  (thumb)

int FUN_0c1bcbf4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  uVar1 = (**(code **)(*param_1 + 0x24))();
  iVar2 = FUN_0c068350(param_1 + 6,0x7f,0x2c67ca28,iVar2 + 0x20,uVar1);
  if (iVar2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0c064ea8(param_1 + 6,0x2c65c350);
    param_1[2] = iVar2;
    iVar2 = -(uint)(iVar2 == 0);
  }
  return iVar2;
}


