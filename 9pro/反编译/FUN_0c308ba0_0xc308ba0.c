// FUN_0c308ba0 @ 0xc308ba0  (thumb)

undefined4 FUN_0c308ba0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  *param_2 = 0;
  iVar1 = FUN_0c0675e6(param_1,0x301,param_3,param_4,param_4);
  if (iVar1 < 1) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    iVar2 = FUN_0c306f78(*(undefined1 *)(param_1 + iVar1 + -1));
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar3 = (undefined1 *)FUN_0c071170(iVar1 + 1);
      if (puVar3 == (undefined1 *)0x0) {
        return 0xffffffff;
      }
      FUN_0c0669b4(puVar3,param_1);
      puVar4 = puVar3 + iVar1;
      do {
        puVar4 = puVar4 + -1;
        iVar1 = FUN_0c306f78(*puVar4);
        if (iVar1 == 0) break;
        *puVar4 = 0;
      } while (puVar3 != puVar4);
    }
  }
  *param_2 = puVar3;
  return 0;
}


