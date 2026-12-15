// FUN_0c5833cc @ 0xc5833cc  (thumb)

void FUN_0c5833cc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c58e5e0(*(int *)(*param_1 + -0xc) + (int)param_1);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6f4);
  param_1[2] = iVar2;
  FUN_0ca4ef40(6,0,0x2cc35298,0x2cc30ae0,iVar2,param_1[1]);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 1,8);
  if (iVar2 != 8) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc352b0,0x2cc30ae0,uVar3,*puVar1);
  }
  param_1[1] = 0;
  return;
}


