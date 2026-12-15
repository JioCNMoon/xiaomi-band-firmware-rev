// FUN_0cad5504 @ 0xcad5504  (thumb)

void FUN_0cad5504(char *param_1,uint *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  bool bVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 auStack_54 [4];
  undefined1 auStack_44 [24];
  uint *puVar5;
  
  if ((param_1 != (char *)0x0) && (param_1[0x10] != '\0')) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x24) == 0) {
      uVar6 = param_2[3];
      *(uint *)(param_1 + 0x20) = param_2[2];
      *(uint *)(param_1 + 0x24) = uVar6;
      uVar6 = param_2[1];
      *(uint *)(param_1 + 0x28) = *param_2;
      *(uint *)(param_1 + 0x2c) = uVar6;
      iVar7 = (int)cRam2ce47c6a;
      FUN_0c561638(2,0x2ce1953a,0x2ce1986c,iVar7,0x2ce1953a);
      FUN_0c561638(2,0x2ce1953a,0x2ce1987c,iVar7,0x2ce1953a);
    }
    uVar6 = *param_2;
    uVar3 = param_2[1];
    *(uint *)(param_1 + 0x18) = uVar6;
    *(uint *)(param_1 + 0x1c) = uVar3;
    uVar13 = FUN_0ca9dc2c(uVar6 - *(uint *)(param_1 + 0x28),
                          (uVar3 - *(int *)(param_1 + 0x2c)) -
                          (uint)(uVar6 < *(uint *)(param_1 + 0x28)));
    uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
    *(int *)(param_1 + 0x30) = (int)uVar13;
    if (*param_1 == '\0') {
      FUN_0cacd5b4(param_2[7],param_2[8],param_2[9],param_2[4],param_2[5],param_2[6],
                   *(undefined4 *)(param_1 + 0x2938),uVar12,param_2[2],param_2[3]);
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x2938) + 0x2c);
    }
    else {
      puVar8 = (undefined4 *)
               FUN_0cad6940(param_2[7],param_2[8],param_2[9],param_2[4],param_2[5],param_2[6],
                            param_2[10],param_2[0xb],*(undefined4 *)(param_1 + 0x2938),uVar12,
                            param_2[2],param_2[3]);
    }
    uVar12 = puVar8[3];
    auStack_54[3] = uVar12;
    auStack_54[0] = *puVar8;
    auStack_54[1] = puVar8[1];
    auStack_54[2] = puVar8[2];
    if (199 < *(int *)(param_1 + 0x50)) {
      iVar7 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar7;
      iVar7 = iVar7 * 4;
      pcVar9 = param_1 + 0x54;
      do {
        FUN_0c561488(pcVar9,pcVar9 + 4,iVar7);
        FUN_0c561488(pcVar9 + 0x960,pcVar9 + 0x964,iVar7);
        FUN_0c561488(pcVar9 + 0x12c0,pcVar9 + 0x12c4,iVar7);
        FUN_0c561488(pcVar9 + 0x1c20,pcVar9 + 0x1c24,iVar7);
        pcVar9 = pcVar9 + 800;
      } while (param_1 + 0x9b4 != pcVar9);
      FUN_0c561488(param_1 + 0x25d4,param_1 + 0x25d8,iVar7);
    }
    iVar7 = *(int *)(param_1 + 0x50);
    pcVar9 = param_1 + iVar7 * 4;
    puVar2 = auStack_54;
    puVar4 = param_2 + 4;
    do {
      puVar5 = puVar4 + 1;
      *(uint *)(pcVar9 + 0x54) = *puVar4;
      *(uint *)(pcVar9 + 0x9b4) = puVar4[3];
      *(uint *)(pcVar9 + 0x1314) = puVar4[6];
      *(undefined4 *)(pcVar9 + 0x1c74) = *puVar2;
      pcVar9 = pcVar9 + 800;
      puVar2 = puVar2 + 1;
      puVar4 = puVar5;
    } while (param_2 + 7 != puVar5);
    *(undefined4 *)(param_1 + (iVar7 + 0x974) * 4 + 4) = uVar12;
    *(int *)(param_1 + 0x50) = iVar7 + 1;
    if (*(int *)(param_1 + 0x4c) == (*(int *)(param_1 + 0x4c) / 0x19) * 0x19) {
      FUN_0cad71c4(*(undefined4 *)(param_1 + 0x28f8),param_1 + 0x54,param_1 + 0x9b4,200,auStack_44,5
                  );
      iVar7 = FUN_0cacd070(auStack_44,5);
      if (0 < iVar7) {
        *(short *)(param_1 + iVar7 * 2 + 0x2912) = *(short *)(param_1 + iVar7 * 2 + 0x2912) + 1;
        *(short *)(param_1 + iVar7 * 2 + 0x291c) = *(short *)(param_1 + iVar7 * 2 + 0x291c) + 1;
      }
    }
    iVar7 = *(int *)(param_1 + 0x2a24);
    iVar7 = FUN_0cad36f8(*puVar8,puVar8[3],param_2[8],*(undefined4 *)(param_1 + 0x2a28),
                         *(undefined4 *)(iVar7 + 0x68),*(undefined4 *)(iVar7 + 0x6c),
                         *(undefined4 *)(*(int *)(iVar7 + 0x90) + 8),*(undefined1 *)(iVar7 + 0x10));
    *(int *)(param_1 + 0x2930) = iVar7;
    uVar6 = (uint)(byte)param_1[4];
    bVar10 = uVar6 == 1;
    if (bVar10) {
      uVar6 = *(int *)(param_1 + 0x2934) + iVar7;
    }
    if (bVar10) {
      *(uint *)(param_1 + 0x2930) = uVar6;
    }
    uVar6 = FUN_0cad6608(param_2[8],param_2[9],*puVar8,puVar8[1],puVar8[2],puVar8[3],
                         *(undefined4 *)(param_1 + 0x2a24),*(undefined4 *)(param_1 + 0x2930));
    if (*(int *)(param_1 + 0x2948) < *(int *)(param_1 + 0x2930)) {
      iVar7 = *(int *)(param_1 + 0x2930) - *(int *)(param_1 + 0x2948);
      uVar1 = FUN_0cad3b48(param_1 + 0x291c);
      FUN_0cad39e4(param_1,uVar1,iVar7);
      fVar11 = (float)FUN_0cad6f70(uVar1,iVar7,param_1[6]);
      *(float *)(param_1 + 0x2980) = *(float *)(param_1 + 0x2980) + fVar11;
      *(undefined4 *)(param_1 + 0x2948) = *(undefined4 *)(param_1 + 0x2930);
      FUN_0c561498(param_1 + 0x291c,0,10);
    }
    if (param_1[4] == '\x01') {
      uVar3 = param_2[3];
      *(uint *)(param_1 + 0x29f8) = param_2[2];
      *(uint *)(param_1 + 0x29fc) = uVar3;
      FUN_0cad4770(param_1);
      *(float *)(param_1 + 0x2980) = (float)(longlong)(int)(*(float *)(param_1 + 0x29ec) + 0.5);
      FUN_0cad5308(param_1,0);
    }
    if (param_1[4] == '\0') {
      if ((*(int *)(param_1 + 0x4c) == (*(int *)(param_1 + 0x4c) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(param_1 + 0x2a24) + 0x10) == '\0')) {
        *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + 1.0;
      }
      if (((*(short *)(*(int *)(param_1 + 0x2a24) + 8) == 8) && (uVar6 == 1)) &&
         (*(short *)(param_1 + 0x296c) == 0)) {
        *(short *)(param_1 + 0x296c) = (short)uVar6;
        *(short *)(param_1 + 0x2958) = *(short *)(param_1 + 0x2958) + 1;
        *(float *)(param_1 + 0x2960) = (float)(byte)param_1[5] + *(float *)(param_1 + 0x2960);
        *(undefined4 *)(param_1 + 0x2964) = *(undefined4 *)(param_1 + 0x2944);
        *(undefined4 *)(param_1 + 0x2968) = *(undefined4 *)(param_1 + 0x2940);
        (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
        FUN_0c561638(2,0x2ce1953a,0x2ce1988d,(int)cRam2ce47c6a,0x2ce1953a,
                     (int)*(short *)(param_1 + 0x2958),*(undefined4 *)(param_1 + 0x2930));
      }
      if ((*(ushort *)(param_1 + 0x292c) < uVar6) && (uVar6 != 1)) {
        FUN_0c561638(2,0x2ce1953a,0x2ce198a0,(int)cRam2ce47c6a,0x2ce1953a,
                     (uint)*(ushort *)(param_1 + 0x292c),uVar6);
        param_1[0x2a20] = '\0';
        *(short *)(param_1 + 0x292c) = (short)uVar6;
        FUN_0cad4208(param_1);
        param_1[0x34] = '\0';
        param_1[0x35] = '\0';
        param_1[0x36] = '\0';
        param_1[0x37] = '\0';
      }
      if ((param_1[0x2a20] != '\0') &&
         (iVar7 = FUN_0cad6140(*(undefined4 *)(param_1 + 0x2a24),*(undefined4 *)(param_1 + 0x2930)),
         iVar7 != 0)) {
        param_1[0x2a20] = '\0';
        (**(code **)(param_1 + 0x40))(0,param_1 + 0x2958,*(undefined4 *)(param_1 + 0x44));
        if (*(short *)(*(int *)(param_1 + 0x2950) + 2) != 0) {
          FUN_0c561638(2,0x2ce1953a,0x2ce198ba,(int)cRam2ce47c6a,0x2ce1953a,
                       (int)*(short *)(param_1 + 0x2958),*(undefined2 *)(param_1 + 0x292c),
                       *(undefined4 *)(param_1 + 0x2930),
                       *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x2950) + 8) + 8),
                       *(undefined4 *)(param_1 + 0x4c));
        }
      }
    }
  }
  return;
}


