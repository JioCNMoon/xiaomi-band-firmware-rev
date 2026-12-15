// FUN_0cac2054 @ 0xcac2054  (thumb)

void FUN_0cac2054(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int iStack_54;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [28];
  undefined1 *puStack_1c;
  
  if ((cRam2013b620 == '\0') || (param_1 != 0)) {
    if (piRam2013b610 != (int *)piRam2013b610[1]) {
      FUN_0c1e80b8(uRam2013b614);
      piVar5 = (int *)piRam2013b610[1];
      if (piRam2013b610 == piVar5) {
        FUN_0c1e80ec(uRam2013b614);
        func_0x0cbbb388(auStack_50,0x2c);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xcac214e);
        (*pcVar1)();
      }
      iVar4 = *piVar5;
      *(int *)piVar5[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      FUN_0c1e80ec(uRam2013b614);
      func_0x0cbbb388(auStack_50,piVar5 + 0xb);
      func_0x0cbbb388(auStack_38,piVar5 + 2,(short)piVar5[10]);
      iVar4 = piVar5[10];
      FUN_0c914ef4(piVar5);
      iStack_54 = 0;
      if (iRam2013b61c != 0) {
        iVar2 = FUN_0c1e6290();
        if ((iVar2 != 0) && (iVar2 = FUN_0caaf2b4(0x2ccfe32c), iVar2 != 0)) {
          FUN_0c1e805c(0x2cd103ec);
        }
        iRam2013b61c = 0;
      }
      uVar6 = FUN_0c1e6098(&iStack_54,1,auStack_38,(short)iVar4,0,0,auStack_50);
      if ((int)uVar6 != 0) {
        iVar4 = FUN_0caaf2b4(0x2ccfe32c,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd10410);
        }
        iRam2013b61c = 0;
        FUN_0c1e73e0(uRam2013b618,0x14);
        return;
      }
      iRam2013b61c = iStack_54;
      cRam2013b620 = '\x01';
      FUN_0c1e73e0(uRam2013b618,1000);
    }
  }
  else {
    uVar3 = FUN_0caaf2b4(0x2ccfe32c);
    if (3 < uVar3) {
      puStack_1c = &stack0xfffffff4;
      FUN_0ca4ef74(6,0x2cd103c4);
      return;
    }
  }
  return;
}


