// FUN_0c5439b6 @ 0xc5439b6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5439b6(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    FUN_0ca27eb8();
    iVar3 = extraout_r1;
  }
  else {
    FUN_0c28bdf0(*(undefined4 *)(param_1 + 0x1f8));
    iVar3 = extraout_r1_00;
  }
  if (-1 < iVar3) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar2 = FUN_0ca4e8c0(*puVar1);
  FUN_0ca4ef40(3,0,0x2cc2b3a4,_FUN_0c543a24,0x227,param_1,uVar2);
  FUN_0ca40254();
  return;
}


