// FUN_0c563ea4 @ 0xc563ea4  (thumb)

void FUN_0c563ea4(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  uint uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  iVar12 = *param_1;
  FUN_0c56317c(iVar12);
  uVar11 = 0;
  do {
    if ((1 << (uVar11 & 0xff) & *(uint *)(iVar12 + 4)) != 0) {
      iVar9 = *param_1;
      FUN_0c56317c(iVar9);
      pbVar8 = *(byte **)(iVar9 + 8);
      if (pbVar8 != *(byte **)(iVar9 + 0xc)) {
        do {
          if ((uint)*pbVar8 == (uVar11 & 0xff)) {
            if ((int)((uint)pbVar8[4] << 0x1f) < 0) {
              pbVar8 = *(byte **)(pbVar8 + 0xc);
              if (pbVar8 == (byte *)0x0) break;
              uVar4 = FUN_0ca46c70(pbVar8);
            }
            else {
              pbVar8 = pbVar8 + 5;
              uVar4 = FUN_0ca46c70(pbVar8);
            }
            if (uVar4 != 0) {
              puVar3 = (undefined4 *)FUN_0ca40254();
              uStack_2c = *puVar3;
              uStack_30 = uVar4;
              pbStack_28 = pbVar8;
              FUN_0ca4ef40(3,0,0x2cc304f0,0x2cc2ff14);
            }
            goto LAB_0c563efe;
          }
          pbVar8 = pbVar8 + 0x24;
        } while (*(byte **)(iVar9 + 0xc) != pbVar8);
      }
      uStack_30 = uVar11;
      FUN_0ca4ef40(3,0,0x2cc304d0,0x2cc2ff14);
    }
LAB_0c563efe:
    uVar11 = uVar11 + 1;
  } while (uVar11 != 6);
  func_0x0c596e18(param_1 + 8,0,0x30);
  bVar1 = true;
  piVar10 = param_1 + 8;
  iVar9 = *param_1;
  FUN_0c56317c(iVar9);
  func_0x0c596e18(&uStack_128,0,0xff);
  uStack_128 = uRam2cc304ac;
  uStack_124 = uRam2cc304b0;
  uVar11 = 0;
  iVar12 = 8;
  uStack_120 = (undefined1)uRam2cc304b4;
  do {
    if (((1 << (uVar11 & 0xff) & *(uint *)(iVar9 + 4)) != 0) &&
       (uVar4 = 0x2aU >> (uVar11 & 0xff) & 1, uVar4 != 0)) {
      iVar2 = *param_1;
      FUN_0c56317c();
      pbVar6 = *(byte **)(iVar2 + 8);
      pbVar8 = *(byte **)(iVar2 + 0xc);
      if (pbVar6 != pbVar8) {
        do {
          if ((uint)*pbVar6 == (uVar11 & 0xff)) {
            iStack_12c = (int)&uStack_128 + iVar12;
            uVar5 = 0xff - iVar12;
            if (piVar10[1] < (int)(uint)(*piVar10 == 0)) {
              uVar7 = 0x2ccef414;
              if (!bVar1) {
                uVar7 = 0x2cce0c80;
              }
              iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303f8,uVar7,uVar11,pbVar6[0x20]);
            }
            else {
              uVar7 = 0x2ccef414;
              if (!bVar1) {
                uVar7 = 0x2cce0c80;
              }
              iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303dc,uVar7,uVar11,pbVar6[0x20],*piVar10,
                                   piVar10[1]);
            }
            if ((iVar2 < 0) || (0xff < iVar2 + iVar12 + 3U)) goto LAB_0c563da8;
            bVar1 = false;
            iVar12 = iVar2 + iVar12;
            goto joined_r0x0c563d98;
          }
          pbVar6 = pbVar6 + 0x24;
        } while (pbVar8 != pbVar6);
      }
      FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar11);
    }
joined_r0x0c563d98:
    piVar10 = piVar10 + 2;
    uVar11 = uVar11 + 1;
    if (uVar11 == 6) {
      uVar4 = 0;
      iStack_12c = (int)&uStack_128 + iVar12;
      uVar5 = 0xff - iVar12;
LAB_0c563da8:
      uVar11 = FUN_0ca46938(iStack_12c,uVar5,0x2cbe8de4,0x2cdbc498);
      if (((int)uVar11 < 0) || (uVar5 <= uVar11)) {
        FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
        return;
      }
      if (uVar4 != 0) {
        FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar12);
      }
      iVar12 = FUN_0c54c4dc(0x2cc30440,&uStack_128);
      if (iVar12 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar12,*puVar3);
        return;
      }
      uVar7 = FUN_0c54c278();
      FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_128,uVar7);
      return;
    }
  } while( true );
}


