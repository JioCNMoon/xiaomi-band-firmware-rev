// FUN_0c7154a8 @ 0xc7154a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2865f0) */

int FUN_0c7154a8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  char in_stack_fffffff0;
  
  iVar2 = FUN_0c9005fc(&stack0xfffffff0,1);
  if (cRam200de534 != in_stack_fffffff0) {
    cRam200de534 = in_stack_fffffff0;
    if (in_stack_fffffff0 == '\x01') {
      puStack_1c = (uint *)FUN_0ca57fd4(8);
      if (puStack_1c == (uint *)0x0) {
        iVar2 = FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd6898);
      }
      else {
        *puStack_1c = (uint)bRam2cdd6896;
        puStack_1c[1] = 0;
        uStack_28 = 8;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_2c = 2;
        iVar2 = FUN_0c286518(0x2010a454,0,&uStack_2c,0xc7151cd,0);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cc7c6c8,0x2cc452d0,0x2cdd6898,iVar2);
          iVar2 = FUN_0ca57f88(puStack_1c);
          return iVar2;
        }
      }
      return iVar2;
    }
    if (in_stack_fffffff0 == '\x02') {
      cRam200de534 = 2;
      if ((cRam2010a45c == '\0') || (iRam2010a454 == 0)) {
        iVar2 = -0x16;
      }
      else {
        piVar1 = (int *)(iRam2010a454 + 0x98);
        for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
          FUN_0c7151bc(piVar3 + 0x28,0);
        }
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  return iVar2;
}


