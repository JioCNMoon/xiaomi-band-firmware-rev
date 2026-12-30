// FUN_0c2f92c8 @ 0xc2f92c8  (thumb)

undefined4 FUN_0c2f92c8(void)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (unaff_r8 == 0x30a) {
    pcVar3 = *(code **)(unaff_r6 + 8);
    if ((pcVar3 == (code *)0x0) || (pcVar3 = *(code **)(pcVar3 + 4), pcVar3 == (code *)0x0)) {
      FUN_0c064b8a(0x2c6f02a6,0x5e9,0);
    }
    iVar4 = *(int *)(unaff_r6 + 4);
    iVar1 = (*pcVar3)();
    if (iVar1 << 0x1f < 0) {
      bVar2 = *(byte *)(iVar4 + 0x1d);
      if ((unaff_r5 == (int *)0x0) || (*unaff_r5 == 0)) {
        bVar2 = bVar2 & 0xf7;
      }
      else {
        bVar2 = bVar2 | 8;
      }
      *(byte *)(iVar4 + 0x1d) = bVar2;
      unaff_r4 = 0;
    }
    else {
      unaff_r4 = 0xffffffda;
    }
  }
  return unaff_r4;
}


