// FUN_0ca73c48 @ 0xca73c48  (thumb)

int FUN_0ca73c48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  
  puVar8 = (uint *)0x0;
  iStack_40 = 1;
  iStack_3c = 0;
  puStack_38 = (uint *)0x0;
  uStack_34 = 1;
  uStack_30 = 0;
  puStack_2c = (uint *)0x0;
  iVar1 = FUN_0ca718a4(&iStack_40);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca718a4(&uStack_34,param_3);
    puVar8 = puStack_2c;
    if (iVar1 == 0) {
      if (iStack_3c != 0) {
        puVar2 = puStack_38 + -1;
        iVar1 = 0;
        uVar9 = 0;
        do {
          puVar2 = puVar2 + 1;
          uVar4 = *puVar2 & 1;
          uVar6 = uVar9;
          if (uVar4 != 0) goto LAB_0ca73cec;
          while( true ) {
            uVar4 = uVar4 + 1;
            if (uVar4 == 0x20) break;
            uVar6 = uVar4 + uVar9;
            if ((int)((*puVar2 >> (uVar4 & 0xff)) << 0x1f) < 0) goto LAB_0ca73cec;
          }
          iVar1 = iVar1 + 1;
          uVar9 = uVar4 + uVar9;
        } while (iVar1 != iStack_3c);
      }
      uVar6 = 0;
LAB_0ca73cec:
      if (uStack_30 != 0) {
        uVar4 = 0;
        puVar2 = puStack_2c + -1;
        uVar9 = 0;
        do {
          puVar2 = puVar2 + 1;
          uVar5 = *puVar2 & 1;
          uStack_44 = uVar9;
          if (uVar5 != 0) {
joined_r0x0ca73eaa:
            if (uStack_44 != 0) {
              if (uVar6 <= uStack_44) {
                uStack_44 = uVar6;
              }
              goto LAB_0ca73d30;
            }
            break;
          }
          while( true ) {
            uVar5 = uVar5 + 1;
            uStack_44 = uVar5 + uVar9;
            if (uVar5 == 0x20) break;
            if ((int)((*puVar2 >> (uVar5 & 0xff)) << 0x1f) < 0) goto joined_r0x0ca73eaa;
          }
          uVar4 = uVar4 + 1;
          uVar9 = uStack_44;
        } while (uVar4 != uStack_30);
        if (((uStack_30 & 0x7ffffff) != 0) && ((int)(*puStack_2c << 0x1f) < 0)) {
          uStack_44 = 0;
LAB_0ca73d30:
          uStack_34 = 1;
          iStack_40 = 1;
          iVar7 = iStack_3c;
          if (iStack_3c == 0) {
LAB_0ca73ddc:
            iVar1 = FUN_0ca71cc8(&uStack_34,uStack_44);
            puVar8 = puStack_2c;
            if (iVar1 == 0) {
              iVar1 = FUN_0ca718a4(param_1,&uStack_34);
              puVar8 = puStack_2c;
            }
          }
          else {
LAB_0ca73d3c:
            puVar8 = puStack_38 + iVar7;
            iVar1 = iVar7;
            while (puVar8 = puVar8 + -1, *puVar8 == 0) {
              iVar1 = iVar1 + -1;
              if (iVar1 == 0) goto LAB_0ca73ddc;
            }
            if (iStack_40 == 0) goto LAB_0ca73ddc;
            iVar10 = 0;
            uVar9 = *puStack_38;
            iVar1 = 0;
            puVar8 = puStack_38;
            while (uVar6 = uVar9 & 1, iVar3 = iVar1, uVar6 == 0) {
              while( true ) {
                uVar6 = uVar6 + 1;
                if (uVar6 == 0x20) break;
                iVar3 = uVar6 + iVar1;
                if ((int)((uVar9 >> (uVar6 & 0xff)) << 0x1f) < 0) goto LAB_0ca73d7c;
              }
              iVar10 = iVar10 + 1;
              if (iVar10 == iVar7) {
                iVar3 = 0;
                break;
              }
              puVar8 = puVar8 + 1;
              iVar1 = uVar6 + iVar1;
              uVar9 = *puVar8;
            }
LAB_0ca73d7c:
            FUN_0ca74968(puStack_38,iVar7,iVar3);
            if (uStack_30 != 0) {
              uVar9 = 0;
              uVar6 = *puStack_2c;
              iVar1 = 0;
              puVar8 = puStack_2c;
              while (uVar4 = uVar6 & 1, iVar10 = iVar1, uVar4 == 0) {
                while( true ) {
                  uVar4 = uVar4 + 1;
                  if (uVar4 == 0x20) break;
                  iVar10 = uVar4 + iVar1;
                  if ((uVar6 >> (uVar4 & 0xff) & 1) != 0) goto LAB_0ca73db0;
                }
                uVar9 = uVar9 + 1;
                if (uVar9 == uStack_30) {
                  iVar10 = 0;
                  break;
                }
                puVar8 = puVar8 + 1;
                iVar1 = uVar4 + iVar1;
                uVar6 = *puVar8;
              }
LAB_0ca73db0:
              FUN_0ca74968(puStack_2c,uStack_30,iVar10);
            }
            iVar1 = FUN_0ca71e74(&iStack_40,&uStack_34);
            if (iVar1 < 0) {
              iVar1 = FUN_0ca720a4(&uStack_34,&uStack_34,&iStack_40);
              puVar8 = puStack_2c;
              if (iVar1 != 0) goto LAB_0ca73dfc;
              if (uStack_30 != 0) {
                FUN_0ca74968(puStack_2c,uStack_30,1);
              }
              goto LAB_0ca73d3c;
            }
            iVar1 = FUN_0ca720a4(&iStack_40,&iStack_40,&uStack_34);
            iVar7 = iStack_3c;
            puVar8 = puStack_2c;
            if (iVar1 == 0) {
              if (iStack_3c == 0) goto LAB_0ca73ddc;
              FUN_0ca74968(puStack_38,iStack_3c,1);
              goto LAB_0ca73d3c;
            }
          }
          goto LAB_0ca73dfc;
        }
      }
      iVar1 = FUN_0ca718a4(param_1,param_2);
    }
LAB_0ca73dfc:
    if (puStack_38 == (uint *)0x0) goto LAB_0ca73c86;
  }
  else if (puStack_38 == (uint *)0x0) {
    return iVar1;
  }
  puVar2 = puStack_38;
  FUN_0ca87d4c(puStack_38,iStack_3c << 2);
  FUN_0ca57f88(puVar2);
LAB_0ca73c86:
  puStack_38 = (uint *)0x0;
  iStack_40 = 1;
  iStack_3c = 0;
  if (puVar8 != (uint *)0x0) {
    FUN_0ca87d4c(puVar8,uStack_30 << 2);
    FUN_0ca57f88(puVar8);
  }
  return iVar1;
}


