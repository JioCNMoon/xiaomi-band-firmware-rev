// FUN_0c722cb8 @ 0xc722cb8  (thumb)

void FUN_0c722cb8(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_11 [5];
  
  piVar1 = (int *)(iRam2010bf0c + 0x70);
  auStack_11[0] = (undefined1)param_1;
  *(undefined1 *)(iRam2010bf0c + 0x6d) = auStack_11[0];
  (**(code **)(*piVar1 + 4))(*piVar1,param_1);
  if (iRam2010bf0c != 0) {
    FUN_0c5f5820(iRam2010bf0c,5,auStack_11);
  }
  return;
}


