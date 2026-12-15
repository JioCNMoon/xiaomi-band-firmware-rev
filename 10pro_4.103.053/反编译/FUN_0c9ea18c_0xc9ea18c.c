// FUN_0c9ea18c @ 0xc9ea18c  (thumb)

void FUN_0c9ea18c(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_30 [2];
  uint uStack_28;
  
  FUN_0ca61944(1,aiStack_30);
  lVar1 = (ulonglong)(uStack_28 + 99999) * 0x1b478423;
  uVar5 = ((int)uStack_28 >> 0x1f) + (uint)(0xfffe7960 < uStack_28);
  lVar2 = (ulonglong)uVar5 * 0x1b478423 +
          (ulonglong)
          ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar1) + 0xa7c5ac47);
  lVar1 = (ulonglong)(uStack_28 + 99999) * 0xa7c5ac47;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar4 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar5 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar3 < uVar4,uVar3);
  iRam2012d6a0 = aiStack_30[0] * 10000 +
                 ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
  iRam2012d6ac = iRam2012d6a0 + 0x61;
  iRam2012d6a0 = iRam2012d6a0 + 0x65;
  iRam2012d6a4 = iRam2012d6ac * 0x20000;
  iRam2012d6a8 = iRam2012d6a0 * 0x2000000;
  FUN_0c9ffbfc(0x2cbebd44,0x2ce251d0,0x1b6,0);
  return;
}


