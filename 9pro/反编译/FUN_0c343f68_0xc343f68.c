// FUN_0c343f68 @ 0xc343f68  (thumb)

void FUN_0c343f68(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c3413d0(7);
  if ((int)uVar3 != 0) {
    FUN_0c06b0e8(7,0x2c6ffc43,0x2c704ad1,(int)((ulonglong)uVar3 >> 0x20));
  }
  uRam200d5608 = param_2 != 0;
  if (!(bool)uRam200d5608) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6ffc69,0x2c704ad1);
    }
    iVar1 = iRam200ad64c;
    iVar2 = *(int *)(iRam200ad64c + 4);
    while (iVar1 != 0x200ad648) {
      FUN_0c341278();
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  return;
}


