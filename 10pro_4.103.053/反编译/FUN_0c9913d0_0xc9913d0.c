// FUN_0c9913d0 @ 0xc9913d0  (thumb)

void FUN_0c9913d0(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_0c994f84();
  uRam2011db66 = 0x9f7;
  uRam2011db63 = 0;
  uRam2011db59 = 0;
  uRam2011db5e = 0;
  uRam2011db64 = 0;
  uRam2011db62 = param_3;
  uRam2011db7a = param_1;
  uRam2011db7b = param_2;
  if (iVar1 == 1) {
    iVar1 = FUN_0c98faf0();
    if (((iVar1 == 0) && (iVar2 = FUN_0c994db4(), iVar1 = iVar2, iVar2 == 0)) &&
       (pcRam200ec0d4 != (code *)0x0)) {
      iVar4 = 0;
      pcVar3 = pcRam200ec0d4;
      do {
        iVar1 = (*pcVar3)(0x2ccf1a8c,0xff,auStack_28);
        iVar4 = (int)(short)((short)iVar4 + 1);
        if (iVar1 != 0) break;
        pcVar3 = *(code **)(iVar4 * 4 + 0x200ec0d4);
        iVar1 = iVar2;
      } while (pcVar3 != (code *)0x0);
    }
  }
  else {
    iVar1 = FUN_0c98fa6c();
    if (((iVar1 == 0) && (iVar2 = FUN_0c994db4(), iVar1 = iVar2, iVar2 == 0)) &&
       (pcRam200ec0dc != (code *)0x0)) {
      iVar4 = 0;
      pcVar3 = pcRam200ec0dc;
      do {
        iVar1 = (*pcVar3)(0x2ccf1a8c,0xff,auStack_28);
        iVar4 = (int)(short)((short)iVar4 + 1);
        if (iVar1 != 0) break;
        pcVar3 = *(code **)(iVar4 * 4 + 0x200ec0dc);
        iVar1 = iVar2;
      } while (pcVar3 != (code *)0x0);
    }
  }
  FUN_0c991244(iVar1,auStack_28);
  return;
}


