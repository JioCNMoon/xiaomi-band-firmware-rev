// FUN_0c75c45c @ 0xc75c45c  (thumb)

undefined4 FUN_0c75c45c(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[3];
  FUN_0c72a0f0(0x2cc824d0,*param_1,*param_2,*(undefined2 *)(param_2 + 2));
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    if (pcRam2013c2a0 != (code *)0x0) {
      (*pcRam2013c2a0)(uVar1,*param_2,*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_2 + 4));
      return 1;
    }
  }
  else if (pcRam2013c280 != (code *)0x0) {
    (*pcRam2013c280)(uVar1,0,*param_2,*(undefined4 *)(param_2 + 4),*(undefined2 *)(param_2 + 2));
  }
  return 1;
}


