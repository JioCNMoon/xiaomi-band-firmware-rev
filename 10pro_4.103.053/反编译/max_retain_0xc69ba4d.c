// max_retain @ 0xc69ba4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void max_retain(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_24 [4];
  
  piVar1 = _DAT_0c6a3684;
  if (param_1 == 0) {
    aiStack_24[3] = _DAT_0c69ba70;
    func_0x0ca4ef40(3,0,_DAT_0c69ba78,_DAT_0c69ba74);
    return;
  }
  if (*_DAT_0c6a3684 == 0) {
    return;
  }
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  func_0x0c6a3564(aiStack_24,3);
  if (aiStack_24[0] == 1) {
    uVar2 = func_0x0c596428(*(undefined4 *)(*piVar1 + 0x50));
  }
  else if (aiStack_24[0] == 2) {
    uVar2 = func_0x0c596428(*(undefined4 *)(*piVar1 + 0x54));
  }
  else if (aiStack_24[0] == 3) {
    uVar2 = func_0x0c596428(*(undefined4 *)(*piVar1 + 0x58));
  }
  else {
    uVar2 = 0;
  }
  piVar1 = _DAT_0c69f5b8;
  iVar3 = *_DAT_0c69f5b8;
  if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x10) == 0)) ||
      (iVar3 = func_0x0c595db0(*(undefined4 *)(iVar3 + 0x1c)), param_3 == 0)) ||
     ((*(char *)(iVar3 + 7) == '\0' || (*(int *)*piVar1 == 0)))) {
    return;
  }
  iVar3 = ((int *)*piVar1)[4];
                    /* WARNING: Could not recover jumptable at 0x0c69f5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x38))(iVar3,0,uVar2);
  return;
}


