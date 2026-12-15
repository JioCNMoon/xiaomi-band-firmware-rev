// FUN_0c583454 @ 0xc583454  (thumb)

void FUN_0c583454(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 0x29);
  *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)(param_2 + 0x30);
  *(char *)((int)param_1 + 0xe) = (char)*(undefined2 *)(param_2 + 0x14);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 3,3);
  if (iVar1 != 3) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc352d0,0x2cc30ae0,uVar3,*puVar2);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


