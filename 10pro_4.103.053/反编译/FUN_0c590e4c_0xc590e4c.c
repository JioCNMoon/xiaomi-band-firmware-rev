// FUN_0c590e4c @ 0xc590e4c  (thumb)

void FUN_0c590e4c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[2] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6f4);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 1,8);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35d04,0x2cc30ae0,uVar3,*puVar2);
  }
  param_1[1] = 0;
  return;
}


