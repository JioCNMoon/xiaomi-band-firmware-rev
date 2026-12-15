// FUN_0c584e3c @ 0xc584e3c  (thumb)

undefined4 FUN_0c584e3c(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x1c));
  cVar1 = *(char *)(param_2 + 0xc6);
  FUN_0ca4ef40(6,0,0x2cc35550,0x2cc30ae0,cVar1);
  if (cVar1 == '\0') {
    FUN_0c58edb4(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
    return 1;
  }
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x15);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc4) + 1,0x19);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3a);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x32);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x33);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3b);
  FUN_0c922dd8(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 200) + 1,0x3c);
  FUN_0c58edb4(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar3 = *(undefined4 *)(iVar2 + 8);
  FUN_0ca27eb8(uVar3,iVar2,0,0,0);
  FUN_0ca2a76c(uVar3,(int)param_1 + *(int *)(*param_1 + -0xc) + 0x8e,
               *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x8c));
  FUN_0ca27eb8(uVar3,2,0,0,2);
  return 1;
}


