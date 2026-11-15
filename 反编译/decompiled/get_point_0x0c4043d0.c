/* Operation @ 0xc4043d0 */

/* WARNING: Removing unreachable block (ram,0x0c4043f6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Operation(void)

{
  int iVar1;
  uint *puVar2;
  uint unaff_r4;
  uint uVar3;
  int unaff_r6;
  char in_NG;
  
  if (in_NG == '\0') {
    func_0x0c130d74(6,_LAB_0c40441c,_LAB_0c404418,uRam0c404414,0x4b);
    return 0x4b;
  }
  if ((unaff_r4 < 60000) || (unaff_r6 == 1)) {
    puVar2 = (uint *)0x2cd19b10;
    uVar3 = 0;
    do {
      if (unaff_r4 < *puVar2) break;
      uVar3 = puVar2[1];
      puVar2 = puVar2 + 2;
      if (0x5db < (int)uVar3) {
        uVar3 = 0x5dc;
      }
    } while (puVar2 != (uint *)0x2cd19e70);
    if (((unaff_r6 != 1) || (fRam2010d434 != 39.0 && fRam2010d434 < 39.0 == NAN(fRam2010d434))) &&
       (0x4af < (int)uVar3)) {
      uVar3 = 0x4b0;
    }
  }
  else {
    uVar3 = 0x4b0;
  }
  if ((cRam2010d438 == '\x01') && (599 < (int)uVar3)) {
    uVar3 = 600;
  }
  if (cRam200cecc0 == '\x02') {
    if (unaff_r4 < 0x1771) {
      iVar1 = func_0x0c21bd80(uRam0c4043b8);
      if ((iVar1 != 0) || (cRam2010d438 == '\0')) {
        func_0x0c223a30(uRam0c4043b8);
        func_0x0c130d74(6,uRam0c4043c4,uRam0c4043c0,uRam0c4043bc);
        cRam2010d438 = 1;
        return uVar3;
      }
    }
    else {
      iVar1 = func_0x0c21bd80(uRam0c4043b8);
      if ((iVar1 == 0) && (cRam2010d438 == -1)) {
        func_0x0c130d74(6,uRam0c4043c8,uRam0c4043c0,uRam0c4043cc);
        func_0x0c21bd60(*_Operation);
        func_0x0c223bd8(uRam0c4043b8,uRam0c4043d4,10000,0);
        cRam2010d438 = '\0';
      }
    }
  }
  return uVar3;
}

