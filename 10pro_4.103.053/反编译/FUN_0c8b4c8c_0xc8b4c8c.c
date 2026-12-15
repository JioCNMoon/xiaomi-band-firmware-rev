// FUN_0c8b4c8c @ 0xc8b4c8c  (thumb)

void FUN_0c8b4c8c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_218 [516];
  
  puVar2 = auStack_218;
  func_0x0c596e18(auStack_218,0,0x200);
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 != 0) {
      uVar1 = FUN_0c200090(0x2ccef414);
      FUN_0c1ff898(param_1,0x2ccc7a8c,uVar1);
      uVar1 = FUN_0c200090(0x2ccef414);
      FUN_0c1ff898(param_1,0x2cc2bd88,uVar1);
    }
    uVar1 = FUN_0c200090(0x2ccef414);
    FUN_0c1ff898(param_1,0x2ccc7a9c,uVar1);
    puVar2 = (undefined1 *)0x2ccef414;
  }
  else {
    if (param_3 != 0) {
      FUN_0ca46938(auStack_218,0x200,0x2cc355d4,*param_2);
      uVar1 = FUN_0c200090(auStack_218);
      FUN_0c1ff898(param_1,0x2ccc7a8c,uVar1);
      FUN_0ca46938(auStack_218,0x200,0x2cc355d4,*(undefined4 *)(param_2 + 4));
      uVar1 = FUN_0c200090(auStack_218);
      FUN_0c1ff898(param_1,0x2cc2bd88,uVar1);
    }
    FUN_0ca46938(auStack_218,0x200,0x2cc355d4,*(undefined4 *)(param_2 + 8));
    uVar1 = FUN_0c200090(auStack_218);
    FUN_0c1ff898(param_1,0x2ccc7a9c,uVar1);
    FUN_0ca46938(auStack_218,0x200,0x2cc355d4,*(undefined4 *)(param_2 + 0xc));
  }
  uVar1 = FUN_0c200090(puVar2);
  FUN_0c1ff898(param_1,0x2ccc7aa8,uVar1);
  return;
}


