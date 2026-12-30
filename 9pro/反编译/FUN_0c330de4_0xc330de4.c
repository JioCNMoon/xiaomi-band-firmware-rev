// FUN_0c330de4 @ 0xc330de4  (thumb)

void FUN_0c330de4(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_4 - 1U & 0xff;
  do {
    *(byte *)(param_3 + uVar1) = *(byte *)(param_1 + uVar1) ^ *(byte *)(param_2 + uVar1);
    bVar2 = uVar1 != 0;
    uVar1 = uVar1 - 1;
  } while (bVar2);
  return;
}


