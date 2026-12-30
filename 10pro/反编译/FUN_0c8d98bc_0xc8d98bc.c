// FUN_0c8d98bc @ 0xc8d98bc  (thumb)

void FUN_0c8d98bc(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puStack_20;
  int iStack_1c;
  
  FUN_0c8d8c24(0x2013d408);
  FUN_0c8d8cf0(0x2013d3f4);
  FUN_0c8d8dbc(0x2013d3e0);
  FUN_0c8d8e5c(0x2013d3cc);
  FUN_0c8d8f28(0x2013d3b8);
  iVar3 = iRam2013d3b4;
  puVar2 = puRam2013d3b0;
  iVar4 = 0x2013d3ac;
  iStack_1c = iRam2013d3b4;
  puStack_20 = puRam2013d3b0;
  puRam2013d3b0 = (undefined4 *)0x0;
  iRam2013d3b4 = 0;
  if (iVar3 == 0) {
    ppuRam2013d3ac = (undefined4 **)0x2013d3b0;
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c8d9914;
  }
  else {
    ppuRam2013d3ac = &puStack_20;
    puVar2[2] = &puStack_20;
    if (iRam2013d3b4 != 0) goto LAB_0c8d9906;
LAB_0c8d9914:
    ppuRam2013d3ac = (undefined4 **)0x2013d3b0;
    piVar6 = (int *)*puVar2;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8c926c();
      }
      if (piVar6[1] != 0) {
        FUN_0c8c926c();
      }
      FUN_0c688864(piVar6,0x14);
    }
    piVar6 = (int *)puVar2[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8c926c();
      }
      if (piVar6[1] != 0) {
        FUN_0c8c926c();
      }
      FUN_0c688864(piVar6,0x14);
    }
    FUN_0c688864(puVar2,0x14);
  }
  FUN_0c8d8ff4(0x2013d398);
  iVar3 = iRam2013d394;
  puVar2 = puRam2013d390;
  iVar4 = 0x2013d38c;
  iStack_1c = iRam2013d394;
  puStack_20 = puRam2013d390;
  puRam2013d390 = (undefined4 *)0x0;
  iRam2013d394 = 0;
  if (iVar3 == 0) {
    ppuRam2013d38c = (undefined4 **)0x2013d390;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c8d9a12;
  }
  else {
    ppuRam2013d38c = &puStack_20;
    puVar2[2] = &puStack_20;
    if (iRam2013d394 != 0) {
LAB_0c8d9906:
      iRam00000008 = iVar4 + 4;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc8d990a);
      (*pcVar1)();
    }
  }
  ppuRam2013d38c = (undefined4 **)0x2013d390;
  piVar6 = (int *)*puVar2;
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_0c8ca5f4();
    }
    if (piVar6[1] != 0) {
      FUN_0c8ca5f4();
    }
    if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar6,0x1c);
  }
  puVar5 = (undefined4 *)puVar2[1];
  if (puVar5 != (undefined4 *)0x0) {
    piVar6 = (int *)*puVar5;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8ca5f4();
      }
      if (piVar6[1] != 0) {
        FUN_0c8ca5f4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x1c);
    }
    piVar6 = (int *)puVar5[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c8ca5f4();
      }
      if (piVar6[1] != 0) {
        FUN_0c8ca5f4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x1c);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar5,0x1c);
  }
  if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
    FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
  }
  FUN_0c688864(puVar2,0x1c);
LAB_0c8d9a12:
  FUN_0c8d9304(0x2013d378);
  return;
}


