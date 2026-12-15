// FUN_0c9a56ac @ 0xc9a56ac  (thumb)

undefined4 FUN_0c9a56ac(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (bRam2011eef4 == param_1) {
    puVar3 = (undefined4 *)0x2011eef4;
  }
  else if (bRam2011eef9 == param_1) {
    puVar3 = (undefined4 *)0x2011eef9;
  }
  else {
    if (bRam2011eefe != param_1) {
      return 3;
    }
    puVar3 = (undefined4 *)0x2011eefe;
  }
  if (0x6f < param_1) {
    return 3;
  }
  cVar1 = *(char *)((int)puVar3 + 2);
  if (cVar1 == '\x05') {
    uRam2011ef98 = uRam2011ef98 & ~(1 << ((int)(puVar3 + -0x8047bbd) * -0x33333333 & 0xffU));
  }
  else {
    if (cRam2011ef60 == cVar1) {
      iVar2 = 0x2011ef60;
    }
    else if (cRam2011ef68 == cVar1) {
      iVar2 = 0x2011ef68;
    }
    else if (cRam2011ef70 == cVar1) {
      iVar2 = 0x2011ef70;
    }
    else if (cRam2011ef78 == cVar1) {
      iVar2 = 0x2011ef78;
    }
    else if (cRam2011ef80 == cVar1) {
      iVar2 = 0x2011ef80;
    }
    else {
      if (cRam2011ef88 != cVar1) goto LAB_0c9a5724;
      iVar2 = 0x2011ef88;
    }
    *(uint *)(iVar2 + 4) =
         *(uint *)(iVar2 + 4) & ~(1 << ((int)(puVar3 + -0x8047bbd) * -0x33333333 & 0xffU));
  }
LAB_0c9a5724:
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  uRam2011ebd3 = 1;
  return 0;
}


