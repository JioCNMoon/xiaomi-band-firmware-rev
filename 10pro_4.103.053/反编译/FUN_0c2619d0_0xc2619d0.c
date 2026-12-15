// FUN_0c2619d0 @ 0xc2619d0  (thumb)

undefined4
FUN_0c2619d0(int *param_1,int param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  byte *apbStack_44 [2];
  byte *pbStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  iStack_30 = 0;
  iStack_2c = 0x20;
  iVar7 = *param_1;
  uStack_28 = 0;
  uStack_24 = 0;
  apbStack_44[0] = param_3;
  iStack_38 = iVar7;
  puVar2 = (undefined4 *)
           (*(code *)**(undefined4 **)(iVar7 + 0x10))(*(undefined4 **)(iVar7 + 0x10) + 4,0x31);
  if (puVar2 == (undefined4 *)0x0) {
    iVar8 = *(int *)(iVar7 + 0x10);
    if (*(char *)(iVar8 + 0x88) != '\0') goto LAB_0c261ab8;
    *(undefined1 *)(iVar8 + 0x88) = 1;
    FUN_0c22c384(iVar7,0x2cbf6e20);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar8 + 0xdc))(iVar7);
      iVar8 = *(int *)(iVar7 + 0x10);
      goto LAB_0c261ab8;
    }
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = 1;
    puVar2[1] = 0x20;
    pbVar5 = (byte *)param_1[0xf];
    pbVar4 = apbStack_44[0];
    puStack_34 = puVar2;
    if (apbStack_44[0] < pbVar5) {
      do {
        puVar2 = puStack_34;
        iVar7 = iStack_38;
        pbVar1 = apbStack_44[0];
        uVar6 = (uint)*apbStack_44[0];
        if (uVar6 < 0x20) {
          if (param_1[0x10] == 0) {
            if (param_2 == 0) goto LAB_0c261ab6;
            FUN_0c25ede8(param_1,0x2cbe3100);
            iVar8 = *(int *)(iVar7 + 0x10);
            goto LAB_0c261ab8;
          }
          if (uVar6 == 0xd) {
            if (apbStack_44[0][1] == 10) {
              uVar6 = 10;
              apbStack_44[0] = apbStack_44[0] + 2;
              goto LAB_0c261a3c;
            }
            apbStack_44[0] = apbStack_44[0] + 1;
            if (iStack_2c <= iStack_30) {
              uVar6 = 10;
              goto LAB_0c261a92;
            }
            uVar3 = 10;
joined_r0x0c261bba:
            if (uStack_28 != 0) {
LAB_0c261bbc:
              uVar6 = uVar3 & 0xffff;
              goto LAB_0c261bc4;
            }
LAB_0c261b6c:
            uVar6 = uVar3 & 0xff;
            pbVar4 = apbStack_44[0];
          }
          else {
            apbStack_44[0] = apbStack_44[0] + 1;
LAB_0c261a3c:
            if (iStack_2c <= iStack_30) {
LAB_0c261a92:
              iVar7 = FUN_0c22ea20(&iStack_38,uVar6);
joined_r0x0c261c3a:
              if (iVar7 == 0) {
LAB_0c261aa2:
                pbVar5 = (byte *)param_1[0xf];
                goto LAB_0c261aa6;
              }
LAB_0c261c3e:
              iVar8 = *(int *)(iStack_38 + 0x10);
              puVar2 = puStack_34;
              goto LAB_0c261ab8;
            }
            pbVar4 = apbStack_44[0];
            if (uStack_28 != 0) goto LAB_0c261bc4;
          }
LAB_0c261b40:
          apbStack_44[0] = pbVar4;
          *(char *)((int)puStack_34 + iStack_30 + 0x10) = (char)uVar6;
          iStack_30 = iStack_30 + 1;
          pbVar5 = (byte *)param_1[0xf];
        }
        else {
          pbVar4 = apbStack_44[0] + 1;
          if (uVar6 == 0x60) {
LAB_0c261b7a:
            apbStack_44[0] = pbVar4;
            param_4[6] = uVar6;
            *param_4 = 0xffffff81;
            uVar9 = FUN_0c212220(&iStack_38);
            *(undefined8 *)(param_4 + 4) = uVar9;
            *param_5 = apbStack_44[0];
            return 0;
          }
          if (uVar6 == 0x24) {
            if (apbStack_44[0][1] == 0x7b) {
              pbVar4 = apbStack_44[0] + 2;
              goto LAB_0c261b7a;
            }
            apbStack_44[0] = pbVar4;
            if (iStack_2c <= iStack_30) goto LAB_0c261a92;
            if (uStack_28 == 0) goto LAB_0c261b40;
LAB_0c261bc4:
            *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) = (short)uVar6;
            iStack_30 = iStack_30 + 1;
            pbVar5 = (byte *)param_1[0xf];
          }
          else {
            if (uVar6 != 0x5c) {
              apbStack_44[0] = pbVar4;
              if (uVar6 < 0x80) goto LAB_0c261a3c;
              uVar3 = FUN_0c277048(pbVar1,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
                goto LAB_0c261a70;
              }
LAB_0c261d48:
              puVar2 = puStack_34;
              iVar7 = iStack_38;
              if (param_2 == 0) goto LAB_0c261ab6;
              FUN_0c25ede8(param_1,0x2cbe3188);
              iVar8 = *(int *)(iVar7 + 0x10);
              goto LAB_0c261ab8;
            }
            uVar6 = (uint)apbStack_44[0][1];
            if (0x27 < uVar6) {
              if (uVar6 == 0x5c) {
code_r0x0c261ba8:
                apbStack_44[0] = apbStack_44[0] + 2;
LAB_0c261baa:
                uVar3 = uVar6;
                if (iStack_30 < iStack_2c) goto joined_r0x0c261bba;
                goto LAB_0c261a92;
              }
              if (9 < uVar6 - 0x30) goto LAB_0c261c52;
              if (((param_1[0x10] != 0) && (uVar6 == 0x30)) &&
                 (uVar6 = uStack_28, 9 < apbStack_44[0][2] - 0x30)) goto joined_r0x0c261ce6;
LAB_0c261d60:
              apbStack_44[0] = pbVar4;
              puVar2 = puStack_34;
              iVar7 = iStack_38;
              if (param_2 == 0) goto LAB_0c261ab6;
              FUN_0c25ede8(param_1,0x2cbe315c);
              iVar8 = *(int *)(iVar7 + 0x10);
              goto LAB_0c261ab8;
            }
            switch(uVar6) {
            case 0:
              if (pbVar4 < pbVar5) {
joined_r0x0c261ce6:
                if (iStack_2c <= iStack_30) {
                  apbStack_44[0] = apbStack_44[0] + 2;
                  uVar6 = 0;
                  goto LAB_0c261a92;
                }
                pbVar4 = apbStack_44[0] + 2;
                if (uStack_28 != 0) {
                  uVar6 = 0;
                  apbStack_44[0] = apbStack_44[0] + 2;
                  goto LAB_0c261bc4;
                }
                goto LAB_0c261b40;
              }
              goto LAB_0c261aae;
            default:
LAB_0c261c52:
              if (0x7f < uVar6) {
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c277048(pbVar4,6,&pbStack_3c);
                if (0x10ffff < uVar3) goto LAB_0c261d48;
                apbStack_44[0] = pbStack_3c;
                if (1 < uVar3 - 0x2028) goto LAB_0c261a70;
                goto LAB_0c261aa2;
              }
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c2726d8(apbStack_44,1);
              pbVar4 = apbStack_44[0];
              if (uVar3 == 0xffffffff) goto LAB_0c261d60;
              if ((int)uVar3 < 0) {
                apbStack_44[0] = apbStack_44[0] + 1;
                goto LAB_0c261baa;
              }
LAB_0c261a70:
              if (uVar3 < 0x10000) {
                uVar6 = uVar3;
                if (iStack_2c <= iStack_30) goto LAB_0c261a92;
                if (uStack_28 != 0) goto LAB_0c261bbc;
                if (0xff < uVar3) goto LAB_0c261a92;
                goto LAB_0c261b6c;
              }
              if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) {
                iVar7 = iStack_30 + 1;
                uVar6 = (uVar3 & 0x3ff) + 0xdc00;
                *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) =
                     (short)(uVar3 - 0x10000 >> 10) + -0x2800;
                iStack_30 = iVar7;
                if (iVar7 < iStack_2c) {
                  uVar6 = uVar6 & 0xffff;
                  goto LAB_0c261bc4;
                }
                goto LAB_0c261a92;
              }
              iVar7 = FUN_0c22ea20(&iStack_38);
              if (iVar7 == 0) {
                uVar3 = (uVar3 & 0x3ff) + 0xdc00;
                uVar6 = uVar3;
                if (iStack_2c <= iStack_30) goto LAB_0c261a92;
                if (uStack_28 != 0) goto LAB_0c261bbc;
                iVar7 = FUN_0c22ea20(&iStack_38,uVar3);
                goto joined_r0x0c261c3a;
              }
              goto LAB_0c261c3e;
            case 0xd:
              if (apbStack_44[0][2] == 10) {
                pbVar4 = apbStack_44[0] + 2;
              }
            case 10:
              apbStack_44[0] = pbVar4 + 1;
              break;
            case 0x22:
            case 0x27:
              goto code_r0x0c261ba8;
            }
          }
        }
LAB_0c261aa6:
        iVar7 = iStack_38;
        pbVar4 = apbStack_44[0];
      } while (apbStack_44[0] < pbVar5);
    }
LAB_0c261aae:
    apbStack_44[0] = pbVar4;
    puVar2 = puStack_34;
    if (param_2 != 0) {
      FUN_0c25ede8(param_1,0x2cbe31a0);
    }
  }
LAB_0c261ab6:
  iVar8 = *(int *)(iVar7 + 0x10);
LAB_0c261ab8:
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,puVar2);
  return 0xffffffff;
}


