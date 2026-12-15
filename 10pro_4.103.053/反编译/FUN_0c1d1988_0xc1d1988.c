// FUN_0c1d1988 @ 0xc1d1988  (thumb)

undefined4 FUN_0c1d1988(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 auStack_14 [2];
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x2cc);
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = FUN_0ca27b7c(iVar1,0xe01,auStack_14);
    if (-1 < iVar1) {
      *param_3 = auStack_14[0];
      return 0;
    }
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 != 0x19) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbc7abc,0x2cd77978,*puVar3);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc79f4,0x2cd77978);
  }
  return 0xffffffff;
}


