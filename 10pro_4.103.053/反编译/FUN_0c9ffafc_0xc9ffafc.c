// FUN_0c9ffafc @ 0xc9ffafc  (thumb)

int FUN_0c9ffafc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x303) {
    if (param_3 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0ca0ffa0(*(undefined4 *)(param_1 + 0x10),param_3,0x100,0x303,param_4);
      if (-1 < iVar1) {
        uVar2 = FUN_0ca3e030(*(undefined4 *)(param_1 + 0x14));
        FUN_0ca4ec80(param_3,uVar2,0x100);
      }
    }
  }
  else {
    iVar1 = -0x19;
  }
  return iVar1;
}


