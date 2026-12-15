// FUN_0ca458d6 @ 0xca458d6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

undefined4 FUN_0ca458d6(void)

{
  undefined2 uVar1;
  code *extraout_r1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar2;
  
  uVar2 = 0xca458e3;
  uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
  if (extraout_r1 == (code *)0x0) {
    return 0x16;
  }
  if (cRam0000000b == '\0') {
    FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,in_r3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,unaff_r6[3],
                 uVar2);
    if (cRam0000000b == '\0') {
      (*extraout_r1)();
      cRam0000000b = '\x01';
    }
    FUN_0ca458a8(0xf);
  }
  return 0;
}


