// FUN_0c5f1f1c @ 0xc5f1f1c  (thumb)

int FUN_0c5f1f1c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  uVar1 = uRam200d7ab8;
  if (*(code **)(*param_1 + 0x24) != (code *)0xc5f1e19) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  iVar2 = FUN_0ca46938(param_1 + 6,0x7f,0x2cc426d8,iVar2 + 0x20,uVar1);
  if (iVar2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0ca46f2c(param_1 + 6,0x2ccd822c);
    param_1[2] = iVar2;
    iVar2 = -(uint)(iVar2 == 0);
  }
  return iVar2;
}


