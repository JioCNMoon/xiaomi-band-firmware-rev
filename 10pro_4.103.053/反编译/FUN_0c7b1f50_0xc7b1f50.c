// FUN_0c7b1f50 @ 0xc7b1f50  (thumb)

void FUN_0c7b1f50(void)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c76b560();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c7b0cb0();
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4a00);
    }
    else if (*piVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a00);
    }
    else {
      *(undefined1 *)((int)piVar2 + 0x4a) = *(undefined1 *)((int)piVar2 + 0x45);
    }
  }
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4c8c);
  }
  else {
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x3c))();
      puVar3 = (undefined1 *)0x200e3428;
      do {
        iVar1 = FUN_0c773878(*puVar3);
        if (iVar1 != 0) {
          puVar3[0x24] = 0;
          return;
        }
        puVar3 = puVar3 + 0x40;
      } while (puVar3 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(4,0,0x2cc8c578,0x2cca1904,0x2cddc3e4);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c8c);
  }
  return;
}


