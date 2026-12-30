// FUN_0c179070 @ 0xc179070  (FUN_0c3a2658)

undefined4 FUN_0c179070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  func_0x0c145eb4();
  cVar1 = cRam201007b4;
  cRam201007b4 = 1;
  func_0x0c145ee8();
  if (cVar1 != '\0') {
    return 0;
  }
  uVar2 = func_0x0c178eac(param_1,0x2cc0f070,0x2cb2d434,1,param_4);
  *(undefined1 *)(param_1 + 0x478) = 2;
  return uVar2;
}


