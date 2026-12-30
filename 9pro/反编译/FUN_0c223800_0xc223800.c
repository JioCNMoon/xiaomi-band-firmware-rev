// FUN_0c223800 @ 0xc223800  (thumb)

char FUN_0c223800(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_0c21f860(10,param_2 + -0x56,param_3,param_4,param_4);
  cVar2 = cRam200a3fc0;
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else if (cRam200a3fc0 == '\0') {
    FUN_0c06b0e8(6,0x2c69ceb5,0x2c69ecb0,0x2c69e3f8);
  }
  else {
    cRam200a3fc0 = '\0';
  }
  return cVar2;
}


