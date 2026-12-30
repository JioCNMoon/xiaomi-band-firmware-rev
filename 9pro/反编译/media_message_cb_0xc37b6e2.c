// media_message_cb @ 0xc37b6e2  (thumb)

byte * media_message_cb(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iStack_30;
  int aiStack_2c [2];
  
LAB_0c37b6f0:
  do {
    pbVar9 = param_2;
    if (pbVar9 == param_3) {
      return pbVar9;
    }
    pbVar10 = pbVar9 + 1;
    uVar3 = (uint)*pbVar9;
    iVar6 = *(int *)(param_1 + 0x10);
    uVar12 = *(undefined4 *)(param_1 + 0x24);
    pbVar11 = pbVar10;
    if ((((pbVar10 == param_3) && (uVar3 == 0x24)) || (uVar3 == 0x2e)) || (uVar3 - 0x5b < 2)) {
      iVar2 = iVar6;
      if ((pbVar10 != param_3) && (uVar3 == 0x5c)) {
        bVar1 = pbVar9[1];
        if (bVar1 < 0x2f) {
          if ((0x23 < bVar1) &&
             (iVar2 = 0x441, (int)((0x441U >> (uint)(byte)(bVar1 - 0x24)) << 0x1f) < 0))
          goto LAB_0c37b8ee;
        }
        else if (bVar1 < 0x5d) {
          if (0x5a < bVar1) {
LAB_0c37b8ee:
            FUN_0c37d7bc(param_1);
            pbVar11 = pbVar9 + 2;
            goto LAB_0c37b726;
          }
        }
        else if (bVar1 == 0x5e) goto LAB_0c37b8ee;
      }
      if (*pbVar9 == 0x2e) {
        FUN_0c374b10(param_1);
      }
      else {
        pbVar11 = (byte *)FUN_0c37a5e4(param_1,pbVar9,param_3);
      }
      if (pbVar9 != pbVar11) goto LAB_0c37b726;
      pbVar7 = pbVar9;
      if (((pbVar10 != param_3) && (*pbVar9 == 0x5c)) && (pbVar9[1] == 0x28)) {
        pbVar7 = pbVar9 + 2;
      }
      if (pbVar11 == pbVar7) {
        if (((pbVar10 != param_3) && (*pbVar11 == 0x5c)) &&
           (iVar2 = FUN_0c37e8e8(param_1,pbVar11[1]), iVar2 != 0)) {
          pbVar11 = pbVar11 + 2;
        }
LAB_0c37b7ca:
        if (pbVar9 == pbVar11) {
          return pbVar9;
        }
        goto LAB_0c37b726;
      }
      FUN_0c3749f4(param_1);
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      pbVar11 = (byte *)media_message_cb(param_1,pbVar7,param_3);
      if (((param_3 != pbVar11) && (param_3 != pbVar11 + 1)) &&
         ((*pbVar11 == 0x5c && (pbVar11[1] == 0x29)))) {
        pbVar11 = pbVar11 + 2;
        FUN_0c374a28(param_1,uVar8);
        goto LAB_0c37b7ca;
      }
LAB_0c37b83c:
      do {
        while( true ) {
          do {
            pbVar7 = (byte *)FUN_0c064b80();
            iVar6 = iVar2;
LAB_0c37b840:
            iVar2 = iVar6;
          } while (pbVar7 == param_3);
          if (*pbVar7 != 0x2c) break;
          aiStack_2c[0] = -1;
          pbVar7 = (byte *)data_manager_register_src(pbVar7 + 1,param_3,aiStack_2c);
          if ((((param_3 != pbVar7) && (param_3 != pbVar7 + 1)) &&
              ((iVar2 = iVar6, *pbVar7 == 0x5c && (pbVar7[1] == 0x7d)))) &&
             ((pbVar7 = pbVar7 + 2, iVar4 = iStack_30, iVar5 = aiStack_2c[0], aiStack_2c[0] == -1 ||
              (iStack_30 <= aiStack_2c[0])))) goto LAB_0c37b754;
        }
      } while (((pbVar7 + 1 == param_3) || (*pbVar7 != 0x5c)) || (pbVar7[1] != 0x7d));
      pbVar7 = pbVar7 + 2;
      iVar4 = iStack_30;
      iVar5 = iStack_30;
LAB_0c37b754:
      FUN_0c374a80(param_1,iVar4,iVar5,uVar12,iVar6,pbVar10,1);
      pbVar11 = pbVar7;
    }
    else {
      FUN_0c37d7bc(param_1);
LAB_0c37b726:
      param_2 = param_3;
      if (pbVar11 == param_3) goto LAB_0c37b6f0;
      pbVar10 = (byte *)(*(int *)(param_1 + 0x10) + 1);
      pbVar7 = pbVar11 + 1;
      iVar6 = iVar6 + 1;
      if (*pbVar11 == 0x2a) {
        iVar4 = 0;
        iVar5 = -1;
        goto LAB_0c37b754;
      }
      if (((param_3 != pbVar7) && (*pbVar11 == 0x5c)) && (pbVar11[1] == 0x7b)) {
        iStack_30 = 0;
        pbVar7 = (byte *)data_manager_register_src(pbVar11 + 2,param_3,&iStack_30);
        iVar2 = iVar6;
        if (pbVar7 != pbVar11 + 2) goto LAB_0c37b840;
        goto LAB_0c37b83c;
      }
    }
    param_2 = pbVar11;
    if (pbVar9 == pbVar11) {
      return pbVar9;
    }
  } while( true );
}


