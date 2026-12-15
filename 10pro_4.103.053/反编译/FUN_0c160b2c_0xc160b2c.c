// FUN_0c160b2c @ 0xc160b2c  (thumb)

int FUN_0c160b2c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                undefined4 *param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puStack_40;
  int aiStack_3c [2];
  
  if (*param_4 == '\x01') {
    iVar9 = func_0x0c1961dc(6);
    if (iVar9 == 0) {
      FUN_0c175ce8(2,0x2cbdbda0,0xac,0x2cd81a58,0x2cbdc62c);
      return 0;
    }
    if (*(float *)(param_4 + 0x6c) <= 0.0) {
      func_0x0c19604c(*(float *)(param_4 + 0x6c));
      FUN_0c175ce8(2,0x2cbdbda0,0xb2,0x2cd81a58,0x2cbdc650);
      return 0;
    }
  }
  if (((byte)param_4[0x70] - 1 < 2) && (iVar9 = func_0x0c1961dc(0x27), iVar9 == 0)) {
    uVar5 = 0xba;
    cVar1 = param_4[0x70];
    uVar6 = 0x2cbdc668;
    goto LAB_0c160cda;
  }
  puStack_40 = param_1 + 6;
  FUN_0c17a1f8(puStack_40,0,0x29a8);
  puVar3 = puStack_40;
  cVar1 = *param_4;
  if (cVar1 == '\0') {
    iVar9 = func_0x0c1961dc(0x13);
    if (iVar9 == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
  }
  else if (cVar1 == '\x01') {
    uVar7 = 3;
  }
  else {
    FUN_0c175ce8(2,0x2cbdbda0,0x286,0x2cd81b84,0x2cbdc060,cVar1);
    uVar7 = 4;
  }
  *(undefined1 *)(puVar3 + 1) = uVar7;
  func_0x0c196304(puStack_40 + 2,param_4,0x74);
  aiStack_3c[0] = FUN_0c171b4c(param_1[1],&puStack_40,param_1);
  if (aiStack_3c[0] == 0) {
    iVar9 = FUN_0c171d54(param_1[1],0);
    if (iVar9 == 0) {
      FUN_0c165af0(*param_1);
    }
    aiStack_3c[0] = FUN_0c171bc0(param_1[1],&puStack_40,param_1);
    if (aiStack_3c[0] != 0) goto LAB_0c160bba;
    FUN_0c175ce8(3,0x2cbdbda0,0x19d,0x2cd81a4c,0x2cbdc694);
  }
  else {
LAB_0c160bba:
    FUN_0c1635cc(param_1[2],aiStack_3c);
    piVar2 = (int *)FUN_0c171ddc(aiStack_3c[0]);
    iVar9 = *piVar2;
    if (iVar9 != 0) {
      if (*(char *)(iVar9 + 8) != *param_4) {
        FUN_0c175ce8(3,0x2cbdbda0,0xc4,0x2cd81a58,0x2cbda4e4,0x2cbdc6d4);
        iVar9 = FUN_0c173b98();
        return iVar9 + 4;
      }
      cVar1 = *(char *)(iVar9 + 4);
      if (cVar1 == '\x02') {
        iVar9 = iVar9 + 0x7c;
        puVar3 = (undefined4 *)func_0x0c195a94(iVar9);
        uVar5 = param_5[1];
        uVar6 = param_5[2];
        uVar8 = param_5[3];
        *puVar3 = *param_5;
        puVar3[1] = uVar5;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        uVar5 = param_5[5];
        uVar6 = param_5[6];
        uVar8 = param_5[7];
        puVar3[4] = param_5[4];
        puVar3[5] = uVar5;
        puVar3[6] = uVar6;
        puVar3[7] = uVar8;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar8 = param_5[0xb];
        puVar3[8] = param_5[8];
        puVar3[9] = uVar5;
        puVar3[10] = uVar6;
        puVar3[0xb] = uVar8;
        iVar4 = FUN_0c165cd0();
        if (iVar4 != 0) {
          FUN_0c175ce8(4,0x2cbdbda0,0xe9,0x2cd81a58,0x2cbdc7f4);
          FUN_0c164b08(param_2);
          FUN_0c1648c8(param_3);
          FUN_0c175ce8(4,0x2cbdbda0,0xf6,0x2cd81a58,0x2cbdc764,param_7);
          FUN_0c164bd4(param_6);
          FUN_0c15ff1c(iVar9);
          FUN_0c175ce8(4,0x2cbdbda0,0xf9,0x2cd81a58,0x2cbdc774,param_8);
        }
        iVar4 = func_0x0c195c0c(param_2,param_3,param_7,param_6,iVar9,0,param_8,0x1000);
        if (iVar4 == 0) {
          return 1;
        }
        FUN_0c175ce8(3,0x2cbdbda0,0xe9,0x2cd81a58,0x2cbdc880,iVar4);
        FUN_0c164264(iVar4);
        FUN_0c164b08(param_2);
        FUN_0c1648c8(param_3);
        FUN_0c175ce8(4,0x2cbdbda0,0xf6,0x2cd81a58,0x2cbdc764,param_7);
        FUN_0c164bd4(param_6);
        FUN_0c15ff1c(iVar9);
        uVar5 = 0xf9;
      }
      else if (cVar1 == '\x03') {
        iVar9 = iVar9 + 0x7c;
        puVar3 = (undefined4 *)func_0x0c195adc(iVar9);
        uVar5 = param_5[1];
        uVar6 = param_5[2];
        uVar8 = param_5[3];
        *puVar3 = *param_5;
        puVar3[1] = uVar5;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        uVar5 = param_5[5];
        uVar6 = param_5[6];
        uVar8 = param_5[7];
        puVar3[4] = param_5[4];
        puVar3[5] = uVar5;
        puVar3[6] = uVar6;
        puVar3[7] = uVar8;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar8 = param_5[0xb];
        puVar3[8] = param_5[8];
        puVar3[9] = uVar5;
        puVar3[10] = uVar6;
        puVar3[0xb] = uVar8;
        iVar4 = FUN_0c165cd0();
        if (iVar4 != 0) {
          FUN_0c175ce8(4,0x2cbdbda0,0x106,0x2cd81a58,0x2cbdc90c);
          FUN_0c164b08(param_2);
          FUN_0c1648c8(param_3);
          FUN_0c175ce8(4,0x2cbdbda0,0x114,0x2cd81a58,0x2cbdc764,param_7);
          FUN_0c164bd4(param_6);
          FUN_0c15fd0c(iVar9);
          FUN_0c175ce8(4,0x2cbdbda0,0x117,0x2cd81a58,0x2cbdc774,param_8);
        }
        iVar4 = func_0x0c196004(param_2,param_3,param_7,param_6,iVar9,0,param_8,0x1000);
        if (iVar4 == 0) {
          return 1;
        }
        FUN_0c175ce8(3,0x2cbdbda0,0x106,0x2cd81a58,0x2cbdc99c,iVar4);
        FUN_0c164264(iVar4);
        FUN_0c164b08(param_2);
        FUN_0c1648c8(param_3);
        FUN_0c175ce8(4,0x2cbdbda0,0x114,0x2cd81a58,0x2cbdc764,param_7);
        FUN_0c164bd4(param_6);
        FUN_0c15fd0c(iVar9);
        uVar5 = 0x117;
      }
      else {
        if (cVar1 != '\x01') {
          FUN_0c175ce8(3,0x2cbdbda0,0x11e,0x2cd81a58,0x2cbdca2c,cVar1);
          return 0;
        }
        puVar3 = (undefined4 *)func_0x0c195b6c(iVar9 + 0x7c);
        uVar5 = param_5[1];
        uVar6 = param_5[2];
        uVar8 = param_5[3];
        *puVar3 = *param_5;
        puVar3[1] = uVar5;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        uVar5 = param_5[5];
        uVar6 = param_5[6];
        uVar8 = param_5[7];
        puVar3[4] = param_5[4];
        puVar3[5] = uVar5;
        puVar3[6] = uVar6;
        puVar3[7] = uVar8;
        uVar5 = param_5[9];
        uVar6 = param_5[10];
        uVar8 = param_5[0xb];
        puVar3[8] = param_5[8];
        puVar3[9] = uVar5;
        puVar3[10] = uVar6;
        puVar3[0xb] = uVar8;
        fVar13 = *(float *)(param_4 + 0x5c);
        fVar12 = *(float *)(param_4 + 0x60);
        fVar11 = (float)*(undefined8 *)(param_4 + 0x54);
        fVar14 = (float)((ulonglong)*(undefined8 *)(param_4 + 0x54) >> 0x20);
        func_0x0c195fac(fVar11,fVar14,puVar3);
        fVar12 = fVar12 - fVar14;
        fVar13 = fVar13 - fVar11;
        fVar11 = (float)func_0x0c195ba4(fVar12,fVar13);
        func_0x0c195fcc((fVar11 * 180.0) / 3.1415927,puVar3);
        func_0x0c195a84(SQRT(fVar12 * fVar12 + fVar13 * fVar13) * 0.00390625,0x3f800000,puVar3);
        iVar4 = FUN_0c165cd0();
        if (iVar4 != 0) {
          FUN_0c175ce8(4,0x2cbdbda0,0xcf,0x2cd81a58,0x2cbdc6f8);
          FUN_0c164b08(param_2);
          FUN_0c1648c8(param_3);
          FUN_0c175ce8(4,0x2cbdbda0,0xda,0x2cd81a58,0x2cbdc764,param_7);
          FUN_0c164bd4(param_6);
          FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,*(undefined4 *)(iVar9 + 0xbc));
          if (*(int *)(iVar9 + 0xbc) != 0) {
            uVar10 = 0;
            iVar4 = iVar9 + 0x78;
            do {
              FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar10,
                           *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0x48));
              uVar10 = uVar10 + 1;
              iVar4 = iVar4 + 4;
            } while (uVar10 < *(uint *)(iVar9 + 0xbc));
          }
          FUN_0c164bd4(iVar9 + 0x100);
          FUN_0c164b08(iVar9 + 0x130);
          FUN_0c175ce8(4,0x2cbdbda0,0xdd,0x2cd81a58,0x2cbdc774,param_8);
        }
        iVar4 = func_0x0c196314(param_2,param_3,param_7,param_6,iVar9 + 0x7c,param_8);
        if (iVar4 == 0) {
          return 1;
        }
        FUN_0c175ce8(3,0x2cbdbda0,0xcf,0x2cd81a58,0x2cbdc788,iVar4);
        FUN_0c164264(iVar4);
        FUN_0c164b08(param_2);
        FUN_0c1648c8(param_3);
        FUN_0c175ce8(4,0x2cbdbda0,0xda,0x2cd81a58,0x2cbdc764,param_7);
        FUN_0c164bd4(param_6);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,*(undefined4 *)(iVar9 + 0xbc));
        if (*(int *)(iVar9 + 0xbc) != 0) {
          uVar10 = 0;
          iVar4 = iVar9 + 0x78;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar10,*(undefined4 *)(iVar4 + 4),
                         *(undefined4 *)(iVar4 + 0x48));
            uVar10 = uVar10 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar10 < *(uint *)(iVar9 + 0xbc));
        }
        FUN_0c164bd4(iVar9 + 0x100);
        FUN_0c164b08(iVar9 + 0x130);
        uVar5 = 0xdd;
      }
      FUN_0c175ce8(4,0x2cbdbda0,uVar5,0x2cd81a58,0x2cbdc774,param_8);
      return 1;
    }
  }
  uVar5 = 0xc1;
  cVar1 = *param_4;
  uVar6 = 0x2cbdc6b0;
LAB_0c160cda:
  FUN_0c175ce8(2,0x2cbdbda0,uVar5,0x2cd81a58,uVar6,cVar1);
  return 0;
}


