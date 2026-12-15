// FUN_0cb2f370 @ 0xcb2f370  (thumb)

int * FUN_0cb2f370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c61c1d8(0x20c);
  if (piVar1 == (int *)0x0) {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18508,param_4);
    piVar1 = (int *)0xffffffff;
  }
  else {
    iVar2 = FUN_0c61bcd0(0,0);
    *piVar1 = iVar2;
    if (iVar2 < 0) {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18524,param_4);
      FUN_0c61c250(piVar1);
      piVar1 = (int *)0xffffffff;
    }
    else {
      *(undefined1 *)(piVar1 + 1) = 1;
      piVar1[0x7e] = 0;
      piVar1[0x7f] = 0;
      piVar1[0x80] = 0;
      piVar1[0x81] = 0;
      piVar1[0x82] = 0;
      FUN_0ca9553c(piVar1 + 2);
      FUN_0ca94738(piVar1 + 0x30);
    }
  }
  return piVar1;
}


