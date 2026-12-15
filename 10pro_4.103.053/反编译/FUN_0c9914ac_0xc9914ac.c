// FUN_0c9914ac @ 0xc9914ac  (thumb)

int FUN_0c9914ac(undefined1 param_1,undefined1 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  uRam2011db62 = 0;
  uRam2011db59 = 0;
  uRam2011db5e = 0;
  uRam2011db66 = 0x9f7;
  uRam2011db64 = 0;
  uRam2011db7a = param_1;
  uRam2011db7b = param_2;
  iVar1 = FUN_0c98fa6c();
  if (iVar1 != 0) {
    return 0xff;
  }
  iVar2 = FUN_0c994db4();
  iVar1 = iVar2;
  if ((iVar2 == 0) && (pcRam200ec0c8 != (code *)0x0)) {
    iVar4 = 0;
    pcVar3 = pcRam200ec0c8;
    do {
      iVar1 = (*pcVar3)(0x2ccf1a8c,0xff,auStack_28);
      iVar4 = (int)(short)((short)iVar4 + 1);
      if (iVar1 != 0) break;
      pcVar3 = *(code **)(iVar4 * 4 + 0x200ec0c8);
      iVar1 = iVar2;
    } while (pcVar3 != (code *)0x0);
  }
  *param_3 = uRam200ec0f8;
  return iVar1;
}


