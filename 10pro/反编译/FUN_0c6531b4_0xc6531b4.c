// FUN_0c6531b4 @ 0xc6531b4  (thumb)

undefined4 FUN_0c6531b4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 5;
  }
  iVar1 = DRAW_POST(uRam20126ebc,0x20126ec0,0x26,param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


