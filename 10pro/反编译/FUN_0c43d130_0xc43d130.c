// FUN_0c43d130 @ 0xc43d130  (thumb)

void FUN_0c43d130(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_38 [36];
  
  if (((param_2 != 0) || (param_3 == (undefined4 *)0x0)) || (param_4 != 0x2e)) {
    FUN_0c130d20(3,0x2cb954c0,0x2cb8a42c,0x2cd1e790,param_2,param_4);
    return;
  }
  fVar4 = *(float *)((int)param_3 + 10);
  if (fRam2010f9d2 == fVar4 || fRam2010f9d2 < fVar4 != (NAN(fRam2010f9d2) || NAN(fVar4))) {
    if (fVar4 - fRam2010f9d2 < 1.0 == NAN(fVar4 - fRam2010f9d2)) goto LAB_0c43d18c;
  }
  else if (fRam2010f9d2 - fVar4 < 1.0 == NAN(fRam2010f9d2 - fVar4)) goto LAB_0c43d18c;
  if (cRam2010f9d0 == *(char *)(param_3 + 2)) {
    return;
  }
LAB_0c43d18c:
  FUN_0c130d20(6,0x2cb954fc,0x2cb8a42c,0x2cd1e790);
  puVar1 = (undefined4 *)0x2010f9c8;
  puVar9 = param_3;
  do {
    puVar8 = puVar9;
    puVar7 = puVar1;
    uVar3 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    puVar9 = puVar8 + 4;
    *puVar7 = *puVar8;
    puVar7[1] = uVar3;
    puVar7[2] = uVar5;
    puVar7[3] = uVar6;
    puVar1 = puVar7 + 4;
  } while (puVar9 != param_3 + 8);
  uVar3 = puVar8[5];
  uVar5 = puVar8[6];
  puVar7[4] = *puVar9;
  puVar7[5] = uVar3;
  puVar7[6] = uVar5;
  *(undefined2 *)(puVar7 + 7) = *(undefined2 *)(puVar8 + 7);
  FUN_0c130d20(6,0x2cb95518,0x2cb8a42c,0x2cd1e778);
  if (cRam2010faa0 != '\0') {
    func_0x0c4c8980(auStack_38,0,0x20);
    itakeaway((uint)(0.0 < *(float *)((int)param_3 + 10)) * (int)*(float *)((int)param_3 + 10) &
              0xffff,auStack_38);
    if (iRam2010f9b4 != 0) {
      func_0x0c4c9490(iRam2010f9b4,auStack_38);
    }
    if (((iRam2010f9b8 != 0) &&
        (func_0x0c4c8d60(iRam2010f9b8,0x2cb95534,
                         (uint)(0.0 < *(float *)((int)param_3 + 10)) *
                         (int)*(float *)((int)param_3 + 10) & 0xffff), iRam2010f9b4 != 0)) &&
       ((iRam2010f9b8 != 0 && (iRam2010f9c4 != 0)))) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c8ef0(iRam2010f9b8,iRam2010f9b4,0x14,0x14,0);
      }
      else {
        func_0x0c4c8ef0(iRam2010f9b8,iRam2010f9b4,0x11,0xffffffec,0);
      }
      func_0x0c4c8090(iRam2010f9b4);
      func_0x0c4c8090(iRam2010f9b8);
    }
    if (iRam2010f9bc != 0) {
      fVar4 = *(float *)((int)param_3 + 10);
      if (fVar4 < 255.0 != NAN(fVar4)) {
        fVar4 = fVar4 + 360.0;
      }
      func_0x0c4c9188(iRam2010f9bc,1,
                      (int)(short)(int)(((float)(longlong)(int)(fVar4 - 255.0) / 15.0 + 1.0) * -32.0
                                       ),0x6e);
    }
  }
  return;
}


