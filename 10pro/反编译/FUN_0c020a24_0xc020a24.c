// FUN_0c020a24 @ 0xc020a24  (FUN_0c3a2658)

void FUN_0c020a24(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_4 >> 3;
  uVar2 = 0;
  if ((param_4 & 7) != 0) {
    uVar1 = uVar1 + 1;
  }
  for (; (uVar2 & 0xffff) < uVar1; uVar2 = uVar2 + 1) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + uVar2) = 0;
  }
  return;
}


