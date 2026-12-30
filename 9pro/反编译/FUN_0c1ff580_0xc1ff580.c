// FUN_0c1ff580 @ 0xc1ff580  (thumb)

undefined4 FUN_0c1ff580(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = weatherCurrentWindSpeed(0x2c6919d7,param_1,param_2,param_3,param_4);
  if (param_3 == iVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xff;
  }
  return uVar2;
}


