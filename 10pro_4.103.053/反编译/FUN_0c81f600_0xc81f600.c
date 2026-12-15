// FUN_0c81f600 @ 0xc81f600  (thumb)

void FUN_0c81f600(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c596bc8();
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2ccb1358,0x2cdec774);
  if (*param_1 == '\0') {
    iVar3 = *(int *)(param_1 + 0x114);
    iVar2 = FUN_0c822d28(*(undefined4 *)(iVar3 + 0x10),1);
    ActHandle3(*(undefined4 *)(iVar3 + 0x10),iVar2 == 0);
    uVar1 = func_0x0c596b50(uVar1);
    FUN_0ca4ef40(6,0,0x2ccaff7c,0x2ccb1358,0x2cdec774,uVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358,0x2cdec774,*param_1);
  return;
}


