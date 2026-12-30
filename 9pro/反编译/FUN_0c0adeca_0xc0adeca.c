// FUN_0c0adeca @ 0xc0adeca  (thumb)

int FUN_0c0adeca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_330 [24];
  undefined1 auStack_318 [384];
  undefined1 auStack_198 [384];
  
  func_0x0c4349c0(auStack_318,0,0x180);
  iVar1 = FUN_0c0add20(auStack_330,0x18,param_1,param_4,param_5);
  if (iVar1 == 0) {
    FUN_0c0bd22a(auStack_198,auStack_318,auStack_330);
    FUN_0c0a64b0(auStack_198,0x180);
    iVar1 = decode_from_variable(auStack_318,0,param_3,param_1,param_2,param_2);
  }
  FUN_0c0a64b0(auStack_318,0x180);
  FUN_0c0a64b0(auStack_330,0x18);
  return iVar1;
}


