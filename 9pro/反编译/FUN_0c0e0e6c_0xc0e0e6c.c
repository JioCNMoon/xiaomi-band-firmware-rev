// FUN_0c0e0e6c @ 0xc0e0e6c  (thumb)

void FUN_0c0e0e6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  cVar2 = (undefined4 *)0xfffffffb < &uStack_118;
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  FUN_0c44ed8c(param_1,&uStack_118);
  uVar1 = (int)*(char *)(param_1 + 6) >> 0x20 & 0x2c6bf31a;
  if (cVar2 == '\0') {
    uVar1 = 0x2c67161d;
  }
  FUN_0c068350(param_2,param_3,0x2c7099f7,0x2c63f2f6,uVar1,&uStack_118);
  return;
}


