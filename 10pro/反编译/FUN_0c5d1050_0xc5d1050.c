// FUN_0c5d1050 @ 0xc5d1050  (thumb)

void FUN_0c5d1050(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 auStack_210 [4];
  undefined1 auStack_208 [152];
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined1 auStack_168 [332];
  
  iVar1 = FUN_0c3fe65c(0x10);
  if ((iVar1 < 0) && (iVar1 = FUN_0c3fe65c(0x15), iVar1 < 0)) {
    return;
  }
  func_0x0c4c8980(&uStack_170,0,0x150);
  func_0x0c4c8980(auStack_210,0,0xa0);
  auStack_210[0] = param_2;
  func_0x0c4c8db0(auStack_208,param_3,param_4);
  uStack_170 = 0x17;
  uStack_16e = 0x19;
  uStack_16f = param_1;
  func_0x0c4c8db0(auStack_168,auStack_210,0xa0);
  FUN_0c130d20(6,0x2cbb2268,0x2cbb23e4,0x2cd41838,iVar1);
  FUN_0c9e51d4(iVar1,&uStack_170,0);
  return;
}


