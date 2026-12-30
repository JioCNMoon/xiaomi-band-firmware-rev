// FUN_0c4884c0 @ 0xc4884c0  (thumb)

undefined8 FUN_0c4884c0(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x3ff00000;
  }
  else {
    uVar1 = 0xbff00000;
  }
  uVar2 = FUN_0c48632c(0,uVar1,0,0);
  uVar2 = FUN_0c488450((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x22);
  return uVar2;
}


