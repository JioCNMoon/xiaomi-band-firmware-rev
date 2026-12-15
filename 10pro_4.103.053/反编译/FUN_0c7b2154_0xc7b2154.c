// FUN_0c7b2154 @ 0xc7b2154  (thumb)

void FUN_0c7b2154(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  
  iVar1 = func_0x0c596428(param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c7b0cb0();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4ae4);
      return;
    }
    iVar2 = func_0x0c596428(param_2);
    if (iVar2 == 2) {
      *(undefined1 *)(iVar1 + 0x45) = 1;
      FUN_0c7b1ff4(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),
                   *(undefined4 *)(iVar1 + 0x28));
      FUN_0ca4ef40(6,0,0x2cc9b3e4,0x2cc93848,0x2cde4ae4);
    }
    else if (((*(int *)(iVar1 + 4) == 0) ||
             (pcVar4 = *(code **)(*(int *)(iVar1 + 4) + 0x180), pcVar4 == (code *)0x0)) ||
            (iVar2 = (*pcVar4)(), iVar2 != 2)) {
      *(undefined1 *)(iVar1 + 0x45) = 0;
      *(undefined1 *)(iVar1 + 0x4a) = 0;
      piVar3 = (int *)FUN_0c7b0cb0();
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4cdc);
      }
      else if (*piVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4cdc);
      }
      else {
        iVar2 = piVar3[9];
        iVar1 = piVar3[10];
        FUN_0c77e1b4(piVar3[8]);
        FUN_0c77e1b4(iVar2);
        FUN_0c77e1b4(iVar1);
      }
      FUN_0c77d974(0x2a);
      FUN_0ca4ef40(6,0,0x2cc9b3b4,0x2cc93848,0x2cde4ae4);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc9b378,0x2cc93848,0x2cde4ae4);
    }
  }
  return;
}


