// FUN_0c2fc140 @ 0xc2fc140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2fc140(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2b = *param_1;
    uStack_27 = *(undefined2 *)(param_1 + 1);
    uStack_24 = 1;
    uStack_25 = param_2;
    iVar1 = FUN_0c757c70(&uStack_2c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,_FUN_0c2fc18c,0x2ccff1f4,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


