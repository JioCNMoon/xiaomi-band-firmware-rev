//  @ 0xc03bf5c  (thumb)

void FUN_0c03bf5c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = iRam200b1258;
  if (piRam200b0e70 != (int *)0x0) {
    pcVar4 = *(code **)(*piRam200b0e70 + 0x18);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = *(code **)(*piRam200b0e70 + 8);
      piVar2 = piRam200b0e70;
      if (pcVar4 == (code *)0x0) {
        piVar2 = (int *)func_0x0c064b8a(0x2c5d8eb9,0x161);
      }
      (*pcVar4)(piVar2,&uStack_28);
      uVar5 = (uint)((ulonglong)uStack_28 * 10000);
      uVar3 = iStack_20 / 100000;
      iRam200b1258 = uVar5 + uVar3;
      iRam200b125c = iStack_24 * 10000 + (int)((ulonglong)uStack_28 * 10000 >> 0x20) +
                     ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
    }
    else {
      (*pcVar4)(piRam200b0e70,0x200b1258);
    }
    if (*(code **)(*piRam200b0e70 + 0x1c) == (code *)0x0) {
      func_0x0c0444b4(piRam200b0e70,0x200b1258);
    }
    else {
      (**(code **)(*piRam200b0e70 + 0x1c))();
    }
  }
  FUN_0c03ad08(iRam200b1258 - iVar1,1);
  return;
}


