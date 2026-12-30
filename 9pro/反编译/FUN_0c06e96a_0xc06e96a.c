// FUN_0c06e96a @ 0xc06e96a  (thumb)

void FUN_0c06e96a(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  
  for (; (param_4 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 - uVar2) {
    uVar2 = param_2;
    if (0x7f < param_2) {
      uVar2 = 0x80;
    }
    uVar1 = uVar2 - *(byte *)((int)param_4 + 5);
    if ((int)(uint)*(byte *)(param_4 + 1) <= (int)uVar1) {
      uVar1 = (uint)*(byte *)(param_4 + 1);
    }
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar1;
    *(char *)((int)param_4 + 5) = (char)uVar2;
    *(char *)(param_4 + 1) = *(char *)(param_4 + 1) - (char)uVar1;
    param_4 = (int *)*param_4;
  }
  return;
}


