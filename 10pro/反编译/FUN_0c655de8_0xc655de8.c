// FUN_0c655de8 @ 0xc655de8  (thumb)

int FUN_0c655de8(undefined1 param_1,undefined1 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  uRam20126f12 = 0;
  uRam20126f09 = 0;
  uRam20126f0e = 0;
  uRam20126f16 = 0x9f7;
  uRam20126f14 = 0;
  uRam20126f2a = param_1;
  uRam20126f2b = param_2;
  iVar1 = FUN_0c6543ec();
  if (iVar1 != 0) {
    return 0xff;
  }
  iVar2 = FUN_0c65a2cc();
  iVar1 = iVar2;
  if ((iVar2 == 0) && (pcRam200e0860 != (code *)0x0)) {
    iVar4 = 0;
    pcVar3 = pcRam200e0860;
    do {
      iVar1 = (*pcVar3)(0x2cc17530,0xff,auStack_28);
      iVar4 = (int)(short)((short)iVar4 + 1);
      if (iVar1 != 0) break;
      pcVar3 = *(code **)(iVar4 * 4 + 0x200e0860);
      iVar1 = iVar2;
    } while (pcVar3 != (code *)0x0);
  }
  *param_3 = uRam200e0890;
  return iVar1;
}


