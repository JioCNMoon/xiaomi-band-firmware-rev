// FUN_0c655d0c @ 0xc655d0c  (thumb)

void FUN_0c655d0c(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_0c65a47c();
  uRam20126f16 = 0x9f7;
  uRam20126f13 = 0;
  uRam20126f09 = 0;
  uRam20126f0e = 0;
  uRam20126f14 = 0;
  uRam20126f12 = param_3;
  uRam20126f2a = param_1;
  uRam20126f2b = param_2;
  if (iVar1 == 1) {
    iVar1 = FUN_0c654470();
    if (((iVar1 == 0) && (iVar2 = FUN_0c65a2cc(), iVar1 = iVar2, iVar2 == 0)) &&
       (pcRam200e086c != (code *)0x0)) {
      iVar4 = 0;
      pcVar3 = pcRam200e086c;
      do {
        iVar1 = (*pcVar3)(0x2cc17530,0xff,auStack_28);
        iVar4 = (int)(short)((short)iVar4 + 1);
        if (iVar1 != 0) break;
        pcVar3 = *(code **)(iVar4 * 4 + 0x200e086c);
        iVar1 = iVar2;
      } while (pcVar3 != (code *)0x0);
    }
  }
  else {
    iVar1 = FUN_0c6543ec();
    if (((iVar1 == 0) && (iVar2 = FUN_0c65a2cc(), iVar1 = iVar2, iVar2 == 0)) &&
       (pcRam200e0874 != (code *)0x0)) {
      iVar4 = 0;
      pcVar3 = pcRam200e0874;
      do {
        iVar1 = (*pcVar3)(0x2cc17530,0xff,auStack_28);
        iVar4 = (int)(short)((short)iVar4 + 1);
        if (iVar1 != 0) break;
        pcVar3 = *(code **)(iVar4 * 4 + 0x200e0874);
        iVar1 = iVar2;
      } while (pcVar3 != (code *)0x0);
    }
  }
  FUN_0c655b8c(iVar1,auStack_28);
  return;
}


