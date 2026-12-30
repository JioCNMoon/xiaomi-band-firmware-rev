// FUN_0c163ca0 @ 0xc163ca0  (thumb)

int FUN_0c163ca0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  int *piStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c163434();
  func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd436c,param_1);
  FUN_0c1636bc();
  puVar12 = (undefined4 *)(uint)*(byte *)(iVar1 + 3);
  if ((puVar12 == (undefined4 *)0x2) && (*(char *)(iVar1 + 2) == '\x0f')) {
    iVar1 = FUN_0c163434(param_1,param_2);
    *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf7;
  }
  else {
    if (*(char *)(iVar1 + 2) != '\a') {
      func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd436c);
      iVar1 = 1;
      goto LAB_0c163cfe;
    }
    FUN_0c16e460(*(undefined1 *)(iVar1 + 0x7c));
    if (puVar12 == (undefined4 *)0x2) {
      FUN_0c16b3e4(param_2);
    }
    else {
      if (puVar12 != (undefined4 *)0xf) {
        puVar9 = puVar12;
        func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd436c);
        uVar8 = 0x2cccc99a;
        uVar17 = FUN_0c124180(0x2ccd435d,0xb46);
        piVar3 = (int *)uVar17;
        *puVar12 = (int)((ulonglong)uVar17 >> 0x20);
        puVar12[1] = uVar8;
        puVar12[2] = puVar9;
        puVar12[3] = puVar9;
        puVar12[4] = param_1;
        puVar12 = (undefined4 *)*piVar3;
        iStack_30 = piVar3[1];
        piVar16 = piVar3 + 3;
        uVar8 = *puVar12;
        uStack_38 = puVar12[2];
        uStack_2c = puVar12[3];
        iStack_34 = puVar12[1] * param_1;
        piStack_40 = piVar16;
        uStack_3c = uVar8;
        puVar4 = (undefined1 *)FUN_0c163434();
        piStack_40 = (int *)uVar8;
        func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd434d,piVar16);
        FUN_0c1636bc();
        if (puVar4[2] == '\x03') {
          uVar13 = (uint)(byte)puVar4[3];
          func_0x0c4c8980(*(undefined4 *)(puVar4 + 0x10),0,*(undefined4 *)(puVar4 + 0x14));
          FUN_0c16e658(puVar4[0x7c]);
          *(undefined4 *)(puVar4 + 0x10) = 0;
          *(undefined4 *)(puVar4 + 0x14) = 0;
          *(undefined4 *)(puVar4 + 0x9c) = 0;
          *puVar4 = 0;
          puVar4[3] = 0;
          puVar4[0x7c] = 0xff;
          if (uVar13 == 2) {
            FUN_0c16b440(uVar8);
            FUN_0c16b4a8(0);
          }
          else {
            if (uVar13 != 0xf) {
              func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd434d);
              iVar2 = 0x2cccc99a;
              uVar8 = 0xc163e13;
              uVar17 = FUN_0c124180(0x2ccd433d,0xbea);
              piStack_60 = (int *)uVar17;
              *piVar16 = (int)((ulonglong)uVar17 >> 0x20);
              piVar3[4] = iVar2;
              piVar3[5] = uVar13;
              piVar3[6] = uVar13;
              piVar3[7] = 0;
              puVar6 = (uint *)*piStack_60;
              iStack_4c = piStack_60[1];
              piStack_60 = piStack_60 + 3;
              uVar13 = *puVar6;
              uStack_54 = puVar6[2];
              uStack_50 = puVar6[3];
              uStack_5c = uVar13;
              iStack_58 = iVar2;
              uStack_48 = uStack_50;
              uStack_44 = uVar8;
              iVar1 = FUN_0c163434();
              if ((*(char *)(iVar1 + 2) != '\a') || (*(char *)(iVar1 + 0x7c) == -1)) {
                return 0;
              }
              iVar11 = 2;
              do {
                if (uVar13 == 0) {
                  if (iVar2 == 0) {
                    iVar5 = FUN_0c16e700();
                    goto LAB_0c163eae;
                  }
                  func_0x0c4c9090(*(undefined1 *)(iVar1 + 0x7c),&piStack_60,&uStack_5c);
                  if (*(char *)(iVar1 + 0x80) == '\x01') {
                    piStack_60 = (int *)((int)piStack_60 << 1);
                  }
                  else if (*(char *)(iVar1 + 0x80) == '\x02') {
                    piStack_60 = (int *)((int)piStack_60 << 2);
                  }
                  uVar10 = *(uint *)(iVar1 + 0x10);
                  if (((uVar10 <= uStack_5c) &&
                      (uVar7 = *(uint *)(iVar1 + 0x14), uStack_5c < uVar10 + uVar7)) &&
                     (uVar14 = uVar7 >> 2, piStack_60 <= (int *)(uVar7 >> 2))) {
                    uVar15 = (uStack_5c - uVar10) / uVar14;
                    uVar7 = uVar15 & 0xff;
                    if ((uStack_5c - uVar10) - uVar14 * uVar15 < uVar14 - (int)piStack_60) {
                      if (uVar7 == 0) {
                        uVar7 = 3;
                      }
                      else {
                        uVar7 = uVar7 - 1 & 0xff;
                      }
                    }
                    iVar5 = uVar14 * uVar7 + uVar10 + (uVar14 - (int)piStack_60);
                    goto LAB_0c163eae;
                  }
                }
                else {
                  iVar5 = FUN_0c16e75c(*(undefined1 *)(iVar1 + 0x7c));
LAB_0c163eae:
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                }
                if (iVar11 == 1) {
                  return 0;
                }
                iVar11 = 1;
              } while( true );
            }
            FUN_0c16dce0(0,uVar8);
          }
          iVar1 = FUN_0c163434(piVar16,uVar8);
          iVar2 = 0;
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xfd;
        }
        else {
          func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd434d);
          iVar2 = 1;
        }
        FUN_0c1636cc();
        return iVar2;
      }
      FUN_0c16dd30(0,param_2);
    }
  }
  iVar2 = FUN_0c163434(param_1,param_2);
  iVar1 = 0;
  *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xfb;
LAB_0c163cfe:
  FUN_0c1636cc();
  return iVar1;
}


