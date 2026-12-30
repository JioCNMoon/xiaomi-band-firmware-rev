// FUN_0c6ef1c4 @ 0xc6ef1c4  (thumb)

void FUN_0c6ef1c4(undefined4 param_1,undefined2 param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  uint uStack00000100;
  uint uStack00000150;
  
  uVar1 = param_3 & 0xff;
  uStack00000100 = param_3;
  uStack00000150 = param_3;
  if (uVar1 == 3) {
    FUN_0c6ee6b8(param_1,param_2,param_4);
  }
  else if (uVar1 < 4) {
    if (uVar1 == 1) {
      FUN_0c6eef10(param_1,param_2,param_4);
    }
    else if (uVar1 == 2) {
      FUN_0c6ef0c4(param_1,param_2,param_4);
    }
  }
  return;
}


