// FUN_0c6328d0 @ 0xc6328d0  (thumb)

void FUN_0c6328d0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c2e8f68(param_2,&uStack_2c);
  uVar1 = 0x2cb96a90;
  if ((*(uint *)(param_2 + 8) & 0x201f00) == 0x200400) {
    uVar1 = 0x2cbab0a0;
  }
  FUN_0c12a810(0x2cc09040,&uStack_2c,param_2 + 0xc,*(uint *)(param_2 + 8),uVar1,
               (int)*(char *)(param_2 + 6));
  return;
}


