// FUN_0c58dfcc @ 0xc58dfcc  (thumb)

void FUN_0c58dfcc(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e4) == 0x2c6) {
    uVar1 = 1;
  }
  else {
    uVar1 = (undefined1)param_1[1];
  }
  *(undefined1 *)((int)param_1 + 0xa7) = uVar1;
  FUN_0ca4ef40(6,0,0x2cc358e4,0x2cc30ae0,param_1[0x2a],uVar1);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,(int)param_1 + 0xa7,5);
  if (iVar2 != 5) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc358fc,0x2cc30ae0,uVar4,*puVar3);
  }
  param_1[0x2a] = 0;
  return;
}


