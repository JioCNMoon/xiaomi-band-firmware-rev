// FUN_0c4767bc @ 0xc4767bc  (thumb)

void FUN_0c4767bc(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 < 0x20000) {
    uVar1 = param_2 << 7 | param_3 << 0xf | 3;
  }
  else {
    FUN_0c0ff660(param_1,param_2 << 7 | 4);
    uVar1 = param_3 << 7 | 0x52;
  }
  FUN_0c0ff660(param_1,uVar1);
  return;
}


