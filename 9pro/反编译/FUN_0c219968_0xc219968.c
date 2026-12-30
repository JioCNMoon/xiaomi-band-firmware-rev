// FUN_0c219968 @ 0xc219968  (thumb)

undefined1 FUN_0c219968(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bc5d,0x2c625a16);
  }
  else {
    if (param_3 == 0) {
      uVar1 = 0x2c67de8d;
    }
    else {
      iVar2 = *(int *)(param_3 + 4) + param_2 * 0x14;
      if (iVar2 != 0) {
        return *(undefined1 *)(iVar2 + 1);
      }
      uVar1 = 0x2c79bcac;
    }
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bc5d,uVar1);
  }
  return 0;
}


