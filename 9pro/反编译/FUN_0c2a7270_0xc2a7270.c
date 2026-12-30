// FUN_0c2a7270 @ 0xc2a7270  (thumb)

void FUN_0c2a7270(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6d1da1);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c46f3fc(*(undefined4 *)(param_1 + 0x10),param_3);
    FUN_0c1f6ae4(param_2,0,*puVar1,puVar1[3],0,*(undefined1 *)(puVar1 + 10));
  }
  return;
}


