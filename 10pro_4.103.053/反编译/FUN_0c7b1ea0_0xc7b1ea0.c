// FUN_0c7b1ea0 @ 0xc7b1ea0  (thumb)

void FUN_0c7b1ea0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = func_0x0c596428(param_2);
  if ((-1 < iVar1) && (iVar1 != 2)) {
    iVar1 = FUN_0c7b0cb0();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4b08);
    }
    else {
      *(undefined1 *)(iVar1 + 0x45) = 0;
      *(undefined1 *)(iVar1 + 0x4a) = 0;
      piVar2 = (int *)FUN_0c7b0cb0();
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4cdc);
      }
      else if (*piVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4cdc);
      }
      else {
        iVar3 = piVar2[9];
        iVar1 = piVar2[10];
        FUN_0c77e1b4(piVar2[8]);
        FUN_0c77e1b4(iVar3);
        FUN_0c77e1b4(iVar1);
      }
      FUN_0c77d974(0x2a);
      FUN_0ca4ef40(6,0,0x2cc9b344,0x2cc93848,0x2cde4b08);
    }
  }
  return;
}


