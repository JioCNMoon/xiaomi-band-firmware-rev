// FUN_0c204de4 @ 0xc204de4  (thumb)

undefined4
FUN_0c204de4(int *param_1,int param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5)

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
    if (*(char *)(iVar8 + 0x88) != '\0') goto LAB_0c204ecc;
    *(undefined1 *)(iVar8 + 0x88) = 1;
    FUN_0c1cfd50(iVar7,0x2cb4f760);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar8 + 0xdc))(iVar7);
      iVar8 = *(int *)(iVar7 + 0x10);
      goto LAB_0c204ecc;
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
            if (param_2 == 0) goto LAB_0c204eca;
            FUN_0c202220(param_1,0x2cb3bd68);
            iVar8 = *(int *)(iVar7 + 0x10);
            goto LAB_0c204ecc;
          }
          if (uVar6 == 0xd) {
            if (apbStack_44[0][1] == 10) {
              uVar6 = 10;
              apbStack_44[0] = apbStack_44[0] + 2;
              goto LAB_0c204e50;
            }
            apbStack_44[0] = apbStack_44[0] + 1;
            if (iStack_2c <= iStack_30) {
              uVar6 = 10;
              goto LAB_0c204ea6;
            }
            uVar3 = 10;
joined_r0x0c204fce:
            if (uStack_28 != 0) {
LAB_0c204fd0:
              uVar6 = uVar3 & 0xffff;
              goto LAB_0c204fd8;
            }
LAB_0c204f80:
            uVar6 = uVar3 & 0xff;
            pbVar4 = apbStack_44[0];
          }
          else {
            apbStack_44[0] = apbStack_44[0] + 1;
LAB_0c204e50:
            if (iStack_2c <= iStack_30) {
LAB_0c204ea6:
              iVar7 = ActStrView(&iStack_38,uVar6);
joined_r0x0c20504e:
              if (iVar7 == 0) {
LAB_0c204eb6:
                pbVar5 = (byte *)param_1[0xf];
                goto LAB_0c204eba;
              }
LAB_0c205052:
              iVar8 = *(int *)(iStack_38 + 0x10);
              puVar2 = puStack_34;
              goto LAB_0c204ecc;
            }
            pbVar4 = apbStack_44[0];
            if (uStack_28 != 0) goto LAB_0c204fd8;
          }
LAB_0c204f54:
          apbStack_44[0] = pbVar4;
          *(char *)((int)puStack_34 + iStack_30 + 0x10) = (char)uVar6;
          iStack_30 = iStack_30 + 1;
          pbVar5 = (byte *)param_1[0xf];
        }
        else {
          pbVar4 = apbStack_44[0] + 1;
          if (uVar6 == 0x60) {
LAB_0c204f8e:
            apbStack_44[0] = pbVar4;
            param_4[6] = uVar6;
            *param_4 = 0xffffff81;
            uVar9 = FUN_0c1b636c(&iStack_38);
            *(undefined8 *)(param_4 + 4) = uVar9;
            *param_5 = apbStack_44[0];
            return 0;
          }
          if (uVar6 == 0x24) {
            if (apbStack_44[0][1] == 0x7b) {
              pbVar4 = apbStack_44[0] + 2;
              goto LAB_0c204f8e;
            }
            apbStack_44[0] = pbVar4;
            if (iStack_2c <= iStack_30) goto LAB_0c204ea6;
            if (uStack_28 == 0) goto LAB_0c204f54;
LAB_0c204fd8:
            *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) = (short)uVar6;
            iStack_30 = iStack_30 + 1;
            pbVar5 = (byte *)param_1[0xf];
          }
          else {
            if (uVar6 != 0x5c) {
              apbStack_44[0] = pbVar4;
              if (uVar6 < 0x80) goto LAB_0c204e50;
              uVar3 = FUN_0c21a42c(pbVar1,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
                goto LAB_0c204e84;
              }
LAB_0c20515c:
              puVar2 = puStack_34;
              iVar7 = iStack_38;
              if (param_2 == 0) goto LAB_0c204eca;
              FUN_0c202220(param_1,0x2cb3bdf0);
              iVar8 = *(int *)(iVar7 + 0x10);
              goto LAB_0c204ecc;
            }
            uVar6 = (uint)apbStack_44[0][1];
            if (0x27 < uVar6) {
              if (uVar6 == 0x5c) {
code_r0x0c204fbc:
                apbStack_44[0] = apbStack_44[0] + 2;
LAB_0c204fbe:
                uVar3 = uVar6;
                if (iStack_30 < iStack_2c) goto joined_r0x0c204fce;
                goto LAB_0c204ea6;
              }
              if (9 < uVar6 - 0x30) goto LAB_0c205066;
              if (((param_1[0x10] != 0) && (uVar6 == 0x30)) &&
                 (uVar6 = uStack_28, 9 < apbStack_44[0][2] - 0x30)) goto joined_r0x0c2050fa;
LAB_0c205174:
              apbStack_44[0] = pbVar4;
              puVar2 = puStack_34;
              iVar7 = iStack_38;
              if (param_2 == 0) goto LAB_0c204eca;
              FUN_0c202220(param_1,0x2cb3bdc4);
              iVar8 = *(int *)(iVar7 + 0x10);
              goto LAB_0c204ecc;
            }
            switch(uVar6) {
            case 0:
              if (pbVar4 < pbVar5) {
joined_r0x0c2050fa:
                if (iStack_2c <= iStack_30) {
                  apbStack_44[0] = apbStack_44[0] + 2;
                  uVar6 = 0;
                  goto LAB_0c204ea6;
                }
                pbVar4 = apbStack_44[0] + 2;
                if (uStack_28 != 0) {
                  uVar6 = 0;
                  apbStack_44[0] = apbStack_44[0] + 2;
                  goto LAB_0c204fd8;
                }
                goto LAB_0c204f54;
              }
              goto LAB_0c204ec2;
            default:
LAB_0c205066:
              if (0x7f < uVar6) {
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c21a42c(pbVar4,6,&pbStack_3c);
                if (0x10ffff < uVar3) goto LAB_0c20515c;
                apbStack_44[0] = pbStack_3c;
                if (1 < uVar3 - 0x2028) goto LAB_0c204e84;
                goto LAB_0c204eb6;
              }
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c215a70(apbStack_44,1);
              pbVar4 = apbStack_44[0];
              if (uVar3 == 0xffffffff) goto LAB_0c205174;
              if ((int)uVar3 < 0) {
                apbStack_44[0] = apbStack_44[0] + 1;
                goto LAB_0c204fbe;
              }
LAB_0c204e84:
              if (uVar3 < 0x10000) {
                uVar6 = uVar3;
                if (iStack_2c <= iStack_30) goto LAB_0c204ea6;
                if (uStack_28 != 0) goto LAB_0c204fd0;
                if (0xff < uVar3) goto LAB_0c204ea6;
                goto LAB_0c204f80;
              }
              if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) {
                iVar7 = iStack_30 + 1;
                uVar6 = (uVar3 & 0x3ff) + 0xdc00;
                *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) =
                     (short)(uVar3 - 0x10000 >> 10) + -0x2800;
                iStack_30 = iVar7;
                if (iVar7 < iStack_2c) {
                  uVar6 = uVar6 & 0xffff;
                  goto LAB_0c204fd8;
                }
                goto LAB_0c204ea6;
              }
              iVar7 = ActStrView(&iStack_38);
              if (iVar7 == 0) {
                uVar3 = (uVar3 & 0x3ff) + 0xdc00;
                uVar6 = uVar3;
                if (iStack_2c <= iStack_30) goto LAB_0c204ea6;
                if (uStack_28 != 0) goto LAB_0c204fd0;
                iVar7 = ActStrView(&iStack_38,uVar3);
                goto joined_r0x0c20504e;
              }
              goto LAB_0c205052;
            case 0xd:
              if (apbStack_44[0][2] == 10) {
                pbVar4 = apbStack_44[0] + 2;
              }
            case 10:
              apbStack_44[0] = pbVar4 + 1;
              break;
            case 0x22:
            case 0x27:
              goto code_r0x0c204fbc;
            }
          }
        }
LAB_0c204eba:
        iVar7 = iStack_38;
        pbVar4 = apbStack_44[0];
      } while (apbStack_44[0] < pbVar5);
    }
LAB_0c204ec2:
    apbStack_44[0] = pbVar4;
    puVar2 = puStack_34;
    if (param_2 != 0) {
      FUN_0c202220(param_1,0x2cb3be08);
    }
  }
LAB_0c204eca:
  iVar8 = *(int *)(iVar7 + 0x10);
LAB_0c204ecc:
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,puVar2);
  return 0xffffffff;
}


