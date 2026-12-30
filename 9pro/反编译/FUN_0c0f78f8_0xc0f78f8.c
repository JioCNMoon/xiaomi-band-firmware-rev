// FUN_0c0f78f8 @ 0xc0f78f8  (thumb)

void FUN_0c0f78f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 auStack_4c [30];
  
  if (param_3 == 0) {
    auStack_4c[0] = 0x3f;
  }
  else {
    if (*(char *)(param_3 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(param_3 + 7);
    }
    else {
      uVar1 = *(uint *)(param_3 + 0xc);
    }
    FUN_0c101310(auStack_4c,param_3 + 0x10,uVar1);
  }
  FUN_0c100dfc(param_1,0x2c64a74b,auStack_4c,param_4,param_2);
  return;
}


