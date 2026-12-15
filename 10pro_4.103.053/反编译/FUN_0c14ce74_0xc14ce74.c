// FUN_0c14ce74 @ 0xc14ce74  (thumb)

undefined4 FUN_0c14ce74(int param_1,float *param_2,float *param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined2 uVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  
  bVar2 = true;
  iVar12 = param_1 + 0x2c;
  pfVar8 = param_3;
LAB_0c14ce86:
  do {
    uVar1 = *(ushort *)(param_1 + 0x28);
    while (uVar11 = (uint)uVar1, uVar11 != 0) {
      if (uVar11 == 1) goto LAB_0c14cece;
      if (uVar11 == 2) {
        iVar3 = FUN_0c173b54(iVar12,0,pfVar8,2,param_4);
        uVar4 = FUN_0c173b54(iVar12,1);
        FUN_0c14c5ac(*(undefined4 *)(iVar3 + 8),param_1,iVar3,uVar4);
        pfVar8 = (float *)0x1;
        *(undefined4 *)(param_1 + 0x28) = 0x40007;
        *(undefined4 *)(param_1 + 0x54) = 1;
        *(undefined4 *)(param_1 + 0x58) = 0;
        goto LAB_0c14ce86;
      }
      switch(uVar11) {
      case 3:
        iVar3 = *(int *)(param_1 + 0x30);
        uVar4 = FUN_0c173b54(iVar12,iVar3 + -1,pfVar8,uVar11 - 3,param_4);
        iVar3 = FUN_0c173b54(iVar12,iVar3 + -2);
        FUN_0c14c5ac(*(undefined4 *)(iVar3 + 8),param_1,uVar4);
        pfVar8 = (float *)0x0;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0x50007;
        goto LAB_0c14ce86;
      case 4:
        pfVar8 = (float *)(uint)*(byte *)(param_1 + 0x5c);
        pfVar10 = *(float **)(param_1 + 0x30);
        pfVar7 = *(float **)(param_1 + 0x54);
        if (pfVar8 == (float *)0x0) {
          pfVar8 = (float *)((int)pfVar10 + -1);
          if (pfVar8 <= pfVar7) {
            *(undefined2 *)(param_1 + 0x28) = 3;
            goto LAB_0c14ce86;
          }
        }
        else if (pfVar10 <= pfVar7) {
          *(undefined4 *)(param_1 + 0x28) = 0x60008;
          goto LAB_0c14ce86;
        }
        iVar3 = FUN_0c173b54(iVar12);
        iVar6 = FUN_0c173b54(iVar12,(int)((undefined1 *)((int)pfVar7 + (int)pfVar10) + -1) -
                                    (int)pfVar10 *
                                    ((uint)((undefined1 *)((int)pfVar7 + (int)pfVar10) + -1) /
                                    (uint)pfVar10));
        uVar4 = FUN_0c173b54(iVar12,(int)((int)pfVar7 + 1) -
                                    (int)pfVar10 * ((uint)((int)pfVar7 + 1) / (uint)pfVar10));
        FUN_0c14c86c(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar3 + 8),param_1,iVar6,iVar3,uVar4
                    );
        pfVar8 = (float *)0x7;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        uVar9 = *(undefined2 *)(param_1 + 0x28);
        *(undefined2 *)(param_1 + 0x28) = 7;
        *(undefined2 *)(param_1 + 0x2a) = uVar9;
        goto LAB_0c14ce86;
      case 6:
        bVar2 = false;
        *(undefined2 *)(param_1 + 0x28) = 5;
      case 5:
        pfVar8 = *(float **)(param_1 + 0x54);
        if ((float *)(*(byte *)(param_1 + 0x5c) ^ 1) < pfVar8) {
          uVar11 = *(uint *)(param_1 + 0x30);
          puVar5 = (undefined1 *)((int)pfVar8 + -1) + (uVar11 - 1);
          *(undefined1 **)(param_1 + 0x54) = (undefined1 *)((int)pfVar8 + -1);
          iVar3 = FUN_0c173b54(iVar12);
          iVar6 = FUN_0c173b54(iVar12,(int)puVar5 - uVar11 * ((uint)puVar5 / uVar11));
          uVar4 = FUN_0c173b54(iVar12,(int)pfVar8 - uVar11 * ((uint)pfVar8 / uVar11));
          FUN_0c14c86c(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar6 + 8),param_1,uVar4,iVar3,
                       iVar6);
          pfVar8 = (float *)0x7;
          *(undefined4 *)(param_1 + 0x58) = 0;
          uVar9 = *(undefined2 *)(param_1 + 0x28);
          *(undefined2 *)(param_1 + 0x28) = 7;
          *(undefined2 *)(param_1 + 0x2a) = uVar9;
          goto LAB_0c14ce86;
        }
        *(undefined4 *)(param_1 + 0x28) = 0x90008;
        uVar1 = *(ushort *)(param_1 + 0x28);
        break;
      case 7:
        if (*(uint *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x58)) {
          *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x2a);
          goto LAB_0c14ce86;
        }
        *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) + 1;
        pfVar8 = (float *)FUN_0c173b54(param_1 + 0x40);
        fVar13 = *(float *)(param_1 + 100) * 0.0009765625;
        if (((bVar2) && (ABS(*pfVar8 - *(float *)(param_1 + 0x70)) <= fVar13)) &&
           (ABS(pfVar8[1] - *(float *)(param_1 + 0x74)) <= fVar13)) goto LAB_0c14ce86;
        fVar13 = pfVar8[1];
        *(float *)(param_1 + 0x70) = *pfVar8;
        *(float *)(param_1 + 0x74) = fVar13;
        uVar4 = 1;
        fVar13 = pfVar8[1];
        *param_2 = *pfVar8;
        param_2[1] = fVar13;
        goto LAB_0c14ceec;
      case 8:
        *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x2a);
        *(undefined1 *)param_3 = 4;
        return 1;
      case 9:
        goto LAB_0c14cee8;
      default:
        goto LAB_0c14d0b6;
      }
    }
    (**(code **)(param_1 + 0x10))(param_1);
LAB_0c14cece:
    pfVar8 = *(float **)(param_1 + 0x30);
    if (*(char *)(param_1 + 0x5c) == '\0') {
      if (pfVar8 < (float *)0x2) {
LAB_0c14cee8:
        bVar2 = true;
        uVar4 = 0;
LAB_0c14ceec:
        *(bool *)param_3 = bVar2;
        return uVar4;
      }
      uVar9 = 2;
    }
    else {
      if (pfVar8 < (float *)0x3) goto LAB_0c14cee8;
      uVar9 = 4;
    }
    bVar2 = false;
    *(undefined2 *)(param_1 + 0x28) = uVar9;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  } while( true );
LAB_0c14d0b6:
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


