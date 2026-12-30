// FUN_0c527960 @ 0xc527960  (thumb)

undefined4 FUN_0c527960(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  
  auStack_20[0] = 0;
  auStack_1c[0] = 0;
  iVar1 = FUN_0c22965c(0x2cd2e1c0,0,auStack_1c,1,0);
  if (-1 < iVar1) {
    auStack_20[0] = param_1;
    FUN_0c2297a0(iVar1,auStack_20,1);
    FUN_0c229650(iVar1);
    return 1;
  }
  return 0;
}


