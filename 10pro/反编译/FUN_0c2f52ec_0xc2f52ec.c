// FUN_0c2f52ec @ 0xc2f52ec  (thumb)

undefined4 FUN_0c2f52ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 == 0) {
    if (param_1 == 1) {
      uVar2 = 7;
      goto LAB_0c2f530c;
    }
  }
  else {
    if (param_1 == 1) {
      FUN_0c130d20(7,0x2cb5409c,0x2cc736ec);
      uVar2 = 7;
      goto LAB_0c2f530c;
    }
    FUN_0c130d20(7,0x2cb5409c,0x2cc1a5b0);
  }
  uVar2 = 0xf;
LAB_0c2f530c:
  FUN_0c2f7678(uRam20103aec,uVar2,0,0x20103aec,param_4);
  return 0;
}


