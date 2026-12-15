// FUN_0c9a11cc @ 0xc9a11cc  (thumb)

void FUN_0c9a11cc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_68 [84];
  
  if (bRam2011eb47 != 0) {
    iVar2 = 0x2011ea04;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (((int)((uint)*(byte *)(iVar2 + 0x2f) << 0x1a) < 0) && (*(char *)(iVar2 + 0x1c) != '\x01'))
      {
        return;
      }
      iVar2 = iVar2 + 0x3c;
    } while (uVar1 != bRam2011eb47);
  }
  if ((int)((uint)bRam2011eb49 << 0x1b) < 0) {
    if (bRam2011eb4a < 0x10) {
      FUN_0c9a7d2c(0x2011eaf4);
      bRam2011eb48 = bRam2011eb48 | 0x80;
      FUN_0c9a0fb8(0);
    }
    else {
      puVar3 = (undefined4 *)0x2011eb28;
      auStack_68[0] = 6;
      do {
        puVar3 = puVar3 + 1;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(9,auStack_68);
        }
      } while (puVar3 != (undefined4 *)0x2011eb34);
    }
  }
  uRam2011eb44 = 1;
  return;
}


