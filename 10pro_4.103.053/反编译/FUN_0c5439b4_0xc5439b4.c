// FUN_0c5439b4 @ 0xc5439b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5439b4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  longlong lVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    lVar4 = FUN_0ca27eb8();
  }
  else {
    lVar4 = FUN_0c28bdf0(*(undefined4 *)(param_1 + 0x1f8));
  }
  if (-1 < lVar4) {
    return (int)lVar4;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar2 = FUN_0ca4e8c0(*puVar1);
  FUN_0ca4ef40(3,0,0x2cc2b3a4,_FUN_0c543a24,0x227,param_1,uVar2);
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


