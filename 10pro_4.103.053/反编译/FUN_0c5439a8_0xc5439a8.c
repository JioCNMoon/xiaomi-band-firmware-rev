// FUN_0c5439a8 @ 0xc5439a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5439a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  longlong lVar3;
  
  if (unaff_r4 != 0) {
    if (param_1 != (undefined4 *)0x0) {
      if (param_1 == (undefined4 *)0x0) {
        return -0x16;
      }
      if (*(char *)(param_1 + 0x7f) == '\0') {
        lVar3 = FUN_0ca27eb8();
      }
      else {
        lVar3 = FUN_0c28bdf0(param_1[0x7e]);
      }
      if (-1 < lVar3) {
        return (int)lVar3;
      }
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0ca4e8c0(*puVar1);
      FUN_0ca4ef40(3,0,0x2cc2b3a4,_FUN_0c543a24,0x227,param_1,uVar2);
      param_1 = (undefined4 *)FUN_0ca40254();
    }
    param_1 = (undefined4 *)*param_1;
  }
  return -(int)param_1;
}


