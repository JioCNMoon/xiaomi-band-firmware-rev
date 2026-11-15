//  @ 0xc1405dc  (thumb)

undefined4 FUN_0c1405dc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iStack_48;
  int iStack_44;
  char cStack_3a;
  char cStack_39;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar13 = *(int *)(param_2 + 0x44);
  cStack_3a = '\0';
  if (param_1 == 0) {
    param_1 = server_recv_cb(0x2c65810f,1);
    if (param_1 == 0) {
LAB_0c140602:
      uVar12 = 1;
      iStack_48 = 0;
      goto LAB_0c140608;
    }
    iVar1 = func_0x0c064ea8(param_1,0x2c65c306);
    iStack_48 = param_1;
    if (iVar1 == 0) {
      func_0x0c070790(param_1);
      return 1;
    }
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c62b0ac);
    if (iVar1 == 0) {
      iVar1 = func_0x0c06f4ac();
      iVar1 = iVar1 + 0xc4;
      iStack_48 = 0;
    }
    else {
      iVar1 = func_0x0c064ea8(param_1,0x2c65c306);
      if (iVar1 == 0) goto LAB_0c140602;
      iStack_48 = 0;
    }
  }
  iVar14 = 0;
  pbStack_38 = (byte *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x19000;
  while (iStack_44 = FUN_0c13ea1c(iVar1,&pbStack_38,&cStack_39), iStack_44 != 0) {
    iVar14 = iVar14 + 1;
    pbVar5 = pbStack_38;
    if (pbStack_38 == (byte *)0x0) {
LAB_0c140686:
      uVar12 = 1;
      goto LAB_0c140688;
    }
    do {
      pbVar8 = pbVar5;
      uVar2 = (uint)*pbVar8;
      if (uVar2 == 0) goto LAB_0c1406d6;
      pbVar5 = pbVar8 + 1;
    } while ((uVar2 == 0x20) || (uVar2 - 9 < 5));
    uVar9 = uVar2 - 0x23 & 0xff;
    pbVar5 = pbVar8;
    if ((0xc < uVar9) || (-1 < (int)((0x1081U >> uVar9) << 0x1f))) {
      do {
        while( true ) {
          pbVar10 = pbVar5;
          pbVar5 = pbVar10 + 1;
          bVar7 = *pbVar10;
          if (bVar7 == 0) goto LAB_0c140708;
          if (bVar7 < 0xe) break;
          if ((bVar7 == 0x20) || ((uVar2 != 0x2d && ((bVar7 == 0x3d || (bVar7 == 0x3a))))))
          goto LAB_0c140700;
        }
      } while (bVar7 < 9);
LAB_0c140700:
      *pbVar10 = 0;
      pbVar10 = pbVar10 + 1;
LAB_0c140708:
      do {
        pbVar5 = pbVar10;
        uVar9 = (uint)*pbVar5;
        pbVar10 = pbVar5 + 1;
        pbVar11 = pbVar5;
        if (uVar9 == 0) goto LAB_0c14081e;
      } while (((uVar9 == 0x20) || (uVar9 - 9 < 5)) ||
              ((uVar2 != 0x2d && ((uVar9 == 0x3d || (uVar9 == 0x3a))))));
      if (uVar9 == 0x22) {
        pbVar10 = pbVar5 + 1;
        iVar3 = func_0x0c434888(pbVar10);
        pbVar5 = (byte *)func_0x0c071170(iVar3 + 1);
        pbVar11 = pbVar5;
        if (pbVar5 == (byte *)0x0) goto LAB_0c140686;
        while ((pbVar6 = pbVar10, bVar7 = *pbVar6, bVar7 != 0 && (bVar7 != 0x22))) {
          pbVar10 = pbVar6 + 1;
          if (bVar7 == 0x5c) {
            bVar7 = pbVar6[1];
            if (bVar7 != 0) {
              if ((byte)(bVar7 + 0x92) < 9) {
                switch(bVar7) {
                case 0x6e:
                  bVar7 = 10;
                  break;
                case 0x72:
                  bVar7 = 0xd;
                  break;
                case 0x74:
                  bVar7 = 9;
                  break;
                case 0x76:
                  bVar7 = 0xb;
                }
              }
              *pbVar11 = bVar7;
              pbVar10 = pbVar6 + 2;
              pbVar11 = pbVar11 + 1;
            }
          }
          else {
            *pbVar11 = bVar7;
            pbVar11 = pbVar11 + 1;
          }
        }
        *pbVar11 = 0;
      }
      else {
LAB_0c14081e:
        do {
          pbVar10 = pbVar11;
          bVar7 = *pbVar10;
          if (bVar7 == 0) goto LAB_0c14085e;
          pbVar11 = pbVar10 + 1;
          if (bVar7 < 0xe) {
            if (8 < bVar7) break;
            goto LAB_0c14081e;
          }
        } while (bVar7 != 0x20);
        *pbVar10 = 0;
        do {
          pbVar10 = pbVar10 + 1;
          uVar2 = (uint)*pbVar10;
          if (uVar2 == 0) goto LAB_0c14085e;
        } while ((uVar2 == 0x20) || (uVar2 - 9 < 5));
        if (uVar2 != 0x23) {
          battery_aod_mode(*(undefined4 *)(iVar13 + 0x2c4),0x2c658117,param_1,iVar14,pbVar8);
        }
LAB_0c14085e:
        if (*pbVar5 == 0) {
          pbVar5 = (byte *)0x0;
          iStack_44 = 0;
        }
        else {
          iStack_44 = 0;
        }
      }
      iVar3 = func_0x0c144410(pbVar8,pbVar5,&cStack_3a,param_2,iVar13);
      iVar13 = *(int *)(param_2 + 0x44);
      if (iVar3 == 0) {
        if (((pbVar5 == (byte *)0x0) || (*pbVar5 == 0)) || (cStack_3a != '\0')) goto LAB_0c1408ca;
        iVar3 = 9;
LAB_0c140792:
        iVar4 = func_0x0c434c78(param_1,0x2c62b0ac);
        if (iVar4 == 0) {
          param_1 = 0x2c658107;
        }
        if (3 < iVar3 - 5U) {
          if (iVar3 - 1U < 0x15) {
            uVar12 = *(undefined4 *)((iVar3 - 1U) * 4 + 0x2c658d20);
          }
          else {
            uVar12 = 0x2c624200;
          }
          battery_aod_mode(*(undefined4 *)(iVar13 + 0x2c4),0x2c65816f,param_1,iVar14,pbVar8,uVar12);
        }
      }
      else {
        if (iVar3 != 0xf) goto LAB_0c140792;
        if ((*(int *)(iVar13 + 0x110) != 0) && (*(int *)(*(int *)(iVar13 + 0x110) + 4) != 0)) {
          iVar3 = func_0x0c071170(0x300);
          *(int *)(iVar13 + 0x2cc) = iVar3;
          if (iVar3 == 0) {
            iVar3 = 0xe;
            goto LAB_0c140792;
          }
          func_0x0c14350c();
          *(int *)(*(int *)(iVar13 + 0x2cc) + 0x2c4) = param_2;
          iVar3 = *(int *)(iVar13 + 0x2cc);
          *(int *)(param_2 + 0x44) = iVar3;
          *(int *)(iVar3 + 0x2c8) = iVar13;
          iVar13 = *(int *)(iVar13 + 0x2cc);
        }
      }
LAB_0c1408ca:
      if (iStack_44 != 0) {
        func_0x0c070790(pbVar5);
      }
    }
LAB_0c1406d6:
    miwear_pb_msg_prepare_install(&pbStack_38);
  }
  uVar12 = 0;
LAB_0c140688:
  FUN_0c13bf3c(&pbStack_38);
  iVar13 = func_0x0c06f4ac();
  if (iVar1 != iVar13 + 0xc4) {
    func_0x0c06a1e0(iVar1);
  }
  if (cStack_39 != '\0') {
    uVar12 = 1;
  }
LAB_0c140608:
  func_0x0c070790(iStack_48);
  return uVar12;
}


