// FUN_0c0ff568 @ 0xc0ff568  (thumb)

void FUN_0c0ff568(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  
  uVar1 = (param_3 - param_2) + 0xfffffe;
  iVar2 = *(int *)(*param_1 + 0x34);
  if (0x1ffffff < uVar1) {
    FUN_0c0f91b0(param_1[2],0x2c64ad74,uVar1,*param_1,param_4);
    param_2 = extraout_r1;
  }
  *(uint *)(iVar2 + param_2 * 4) = *(uint *)(iVar2 + param_2 * 4) & 0x7f | uVar1 << 7;
  return;
}


