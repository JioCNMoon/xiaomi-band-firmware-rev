// FUN_0c1d1ac6 @ 0xc1d1ac6  (thumb)

undefined4 FUN_0c1d1ac6(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cStack_1d;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_4;
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbc7b60,0x2cd77934);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x32c),0xe03,&cStack_1d);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cd77948;
    uVar4 = 0x2cbc7b28;
  }
  else {
    if (cStack_1d == '\0') {
      FUN_0ca4ef40(3,0,0x2cbc7bc4,0x2cd77934);
      goto LAB_0c1d1b16;
    }
    iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 0x32c),0xe04,auStack_1c);
    if (-1 < iVar1) {
      *param_2 = auStack_1c[0];
      return 0;
    }
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 0x19) goto LAB_0c1d1b16;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cd77934;
    uVar4 = 0x2cbc7b8c;
  }
  FUN_0ca4ef40(3,0,uVar4,uVar5,*puVar3);
LAB_0c1d1b16:
  *param_2 = *(undefined4 *)(param_1 + 0x268);
  return 0;
}


