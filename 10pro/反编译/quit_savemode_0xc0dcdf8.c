// quit_savemode @ 0xc0dcdf8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0dce7c) */

void quit_savemode(void)

{
  undefined1 *puVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  
  iVar2 = FUN_0c0e80c8(0,0x200c7a80);
  if (iVar2 == 0) {
    uRam200c7aeb = 1;
    iCD(0x2cb232fc,0x200c7ae8);
    iCD(0x2cb2330c,0x200c7c80);
    iCD(0x2cb23318,0x200c7ae8);
    return;
  }
  FUN_0c124180(0x2cb231b4,0x804,0);
  puVar1 = puRam200c7b90;
  iVar2 = extraout_r1 + 0xb4;
  do {
    uVar3 = FUN_0c160170(*puRam200c7b90,iVar2);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  } while ((int)uVar3 == 0);
  FUN_0c16019c(*puVar1,0xc);
  return;
}


