// FUN_0c341f68 @ 0xc341f68  (thumb)

int FUN_0c341f68(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) || (param_5 == 0)) {
    iVar1 = -1;
  }
  else if (iRam200d5620 == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(iRam200d5620 + 0x30))(*(undefined1 *)(param_1 + 4));
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6fe2be,iVar1);
    }
  }
  return iVar1;
}


