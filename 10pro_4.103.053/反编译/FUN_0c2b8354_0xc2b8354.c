// FUN_0c2b8354 @ 0xc2b8354  (thumb)

void FUN_0c2b8354(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = param_4 < 0;
  if (bVar2) {
    param_4 = 0;
    param_3 = param_4;
  }
  if (bVar2) {
    uVar1 = *(uint *)(param_1 + 0x6ac) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6ac) | 0x20;
  }
  *(uint *)(param_1 + 0x6ac) = uVar1;
  *(int *)(param_1 + 0x688) = param_3;
  *(int *)(param_1 + 0x68c) = param_4;
  return;
}


