// FUN_0c7272b4 @ 0xc7272b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c727176) */
/* WARNING: Removing unreachable block (ram,0x0c6427d0) */

void FUN_0c7272b4(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int iStack_54;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [40];
  
  if (piRam20139678 == (int *)piRam20139678[1]) {
    uVar3 = FUN_0c714708(0x2cb2b00c);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc2b4a4);
    }
    if (((iRam20139684 != 0) && (iVar4 = FUN_0c652108(), iVar4 != 0)) &&
       (iVar4 = FUN_0c714708(0x2cb2b00c), iVar4 != 0)) {
      FUN_0c6427d0(0x2cc2b3e0);
    }
    iRam20139684 = 0;
    uRam20139688 = 0;
    return;
  }
  if (piRam20139678 != (int *)piRam20139678[1]) {
    FUN_0c642828(uRam2013967c);
    piVar5 = (int *)piRam20139678[1];
    if (piRam20139678 == piVar5) {
      FUN_0c642850(uRam2013967c);
      func_0x0c4c8db0(auStack_50,0x2c);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7271a2);
      (*pcVar1)();
    }
    iVar4 = *piVar5;
    *(int *)piVar5[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    FUN_0c642850(uRam2013967c);
    func_0x0c4c8db0(auStack_50,piVar5 + 0xb);
    func_0x0c4c8db0(auStack_38,piVar5 + 2,(short)piVar5[10]);
    iVar4 = piVar5[10];
    FUN_0c5f9cf0(piVar5);
    iStack_54 = 0;
    if (iRam20139684 != 0) {
      iVar2 = FUN_0c652108();
      if ((iVar2 != 0) && (iVar2 = FUN_0c714708(0x2cb2b00c), iVar2 != 0)) {
        FUN_0c6427d0(0x2cc2b3e0);
      }
      iRam20139684 = 0;
    }
    uVar6 = FUN_0c651f48(&iStack_54,1,auStack_38,(short)iVar4,0,0,auStack_50);
    if ((int)uVar6 != 0) {
      iVar4 = FUN_0c714708(0x2cb2b00c,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc2b404);
      }
      iRam20139684 = 0;
      FUN_0c641e00(uRam20139680,0x14);
      return;
    }
    iRam20139684 = iStack_54;
    uRam20139688 = 1;
    FUN_0c641e00(uRam20139680,1000);
  }
  return;
}


