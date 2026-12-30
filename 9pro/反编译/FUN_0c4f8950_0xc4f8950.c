// FUN_0c4f8950 @ 0xc4f8950  (thumb)

void FUN_0c4f8950(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uStack_1c;
  
  for (uStack_1c = 0; (uint)(param_3 <= uStack_1c) <= (uint)-param_4; uStack_1c = uStack_1c + 1) {
    *(undefined1 *)(param_1 + *(int *)(param_1 + 0x40)) = *(undefined1 *)(param_2 + uStack_1c);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    if (*(int *)(param_1 + 0x40) == 0x40) {
      FUN_0c4f85d0(param_1,param_1);
      uVar1 = *(uint *)(param_1 + 0x48);
      *(uint *)(param_1 + 0x48) = uVar1 + 0x200;
      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffdff < uVar1);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  return;
}


