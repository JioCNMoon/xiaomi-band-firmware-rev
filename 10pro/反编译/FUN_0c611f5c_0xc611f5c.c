// FUN_0c611f5c @ 0xc611f5c  (thumb)

void FUN_0c611f5c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 auStack_54 [30];
  
  if (param_3 == 0) {
    auStack_54[0] = 0x3f;
  }
  else {
    if (*(char *)(param_3 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(param_3 + 7);
    }
    else {
      uVar1 = *(uint *)(param_3 + 0xc);
    }
    FUN_0c619a68(auStack_54,param_3 + 0x10,uVar1);
  }
  FUN_0c619a44(param_1,0x2cc04d08,auStack_54,param_4,param_2);
  return;
}


