// FUN_0c9a2f10 @ 0xc9a2f10  (thumb)

void FUN_0c9a2f10(byte *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined2 auStack_13c [2];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  byte bStack_12c;
  
  bVar2 = bRam2011eb54;
  uVar9 = (uint)bRam2011eb54;
  auStack_13c[0] = 1;
  uVar10 = (uint)bRam2011ebdc;
  uStack_138 = uRam2ccf3928;
  uStack_134 = uRam2ccf392c;
  if ((1 < uVar9 - 1) && (1 < uVar9 - 7)) {
    if (uVar9 != 9) {
      cVar1 = (char)sRam2011ebe0;
      if (bRam2011eebf == 0) {
        uVar8 = 0;
        switch(sRam2011ebe0._1_1_ - 1) {
        case 0:
          goto FUN_0c9a31cc;
        case 1:
          goto FUN_0c9a31e0;
        case 2:
          uRam2011ef08 = 1;
          cRam2011ebd3 = 1;
          FUN_0c9a5d20(1);
          return;
        default:
          return;
        case 0xf:
          bVar2 = param_1[2];
          bVar12 = param_1[3];
          uVar9 = (uint)param_1[4];
          if (uVar10 != param_1[1]) {
            return;
          }
          FUN_0c9a5840(uVar9,uVar10,bVar2,bVar12);
          uVar7 = 0;
          goto code_r0x0c9a3290;
        }
      }
      switch(sRam2011ebe0._1_1_ - 1) {
      case 0:
FUN_0c9a31cc:
        break;
      case 1:
        uVar8 = 3;
FUN_0c9a31e0:
        if ((char)sRam2011ebe0 == '\x01') {
          iVar3 = FUN_0ca4ed90(&uStack_138,param_1,8);
          if (iVar3 == 0) {
            FUN_0c9a4e6c(cRam2011ef09,&uStack_130);
            FUN_0c9a5d50(1,1,8,&uStack_130);
            return;
          }
          return;
        }
        if ((char)sRam2011ebe0 == '\x04') {
          uStack_130._0_2_ = CONCAT11((char)param_2,uVar8);
          func_0x0cbbb388((int)&uStack_130 + 2,param_1,param_2);
          cRam2011ebaa = cVar1;
          uRam2011eba8 = 0x302;
          if (param_2 != 0) {
            pbVar6 = param_1;
            do {
              pbVar5 = pbVar6 + 1;
              uVar9 = (uint)*pbVar6;
              if ((uVar9 - 2 & 0xff) < 3) {
                *(undefined1 *)(uVar9 + 0x2011eba6) = 0;
                *(undefined1 *)(uVar9 + 0x2011eba9) = 0;
              }
              pbVar6 = pbVar5;
            } while (param_1 + param_2 != pbVar5);
          }
          iVar3 = FUN_0c9a5684();
          if (iVar3 != 0) {
            FUN_0c9a2e8c();
          }
          FUN_0c9a5d88(9,&uStack_130,uRam2011ebda);
          return;
        }
        return;
      case 2:
        cRam2011ebd3 = 1;
        uRam2011ef08 = 0;
        return;
      default:
        return;
      case 0xf:
        uVar7 = 3;
        uVar9 = 0;
        bVar12 = bRam2011ebdd;
        bVar2 = bRam2011ebde;
code_r0x0c9a3290:
        uStack_130 = uVar7 | uVar9 << 8 | uVar10 << 0x10 | (uint)bVar2 << 0x18;
        bStack_12c = bVar12;
        FUN_0c9a5d88(5,&uStack_130,uRam2011ebda);
        return;
      }
LAB_0c9a31d0:
      if ((char)sRam2011ebe0 == '\x01') {
        cRam2011ebd3 = (char)sRam2011ebe0;
        return;
      }
      return;
    }
    FUN_0c9a7d2c(0x2011ebb4);
    bVar12 = bRam2011eebf;
    if (bRam2011eebf == 0) {
      if (sRam2011ebe0._1_1_ != '\x02') {
        if (sRam2011ebe0._1_1_ == '\x10') {
          bVar2 = param_1[4];
          FUN_0c9a5784(param_1[1],bVar2,param_1[2],param_1[3]);
          FUN_0c9a5cfc(bVar2);
          return;
        }
        bRam2011eb54 = 3;
        uStack_130 = CONCAT31(uStack_130._1_3_,3);
        FUN_0c9a5dc0(0x18,&uStack_130);
        return;
      }
      if ((char)sRam2011ebe0 != '\a') goto LAB_0c9a31d0;
      FUN_0c9a7d2c(0x2011ebb4);
      iVar3 = FUN_0c9a9744();
      uVar9 = 2;
      if (iVar3 == 0) {
        uVar9 = 4;
      }
      if (uVar9 < param_2) {
        bRam2011ee50 = bVar12;
        iVar3 = FUN_0c9a9744();
        if (iVar3 == 0) {
          uVar9 = (param_2 >> 1) - 2;
        }
        else {
          uVar9 = (param_2 >> 1) - 1;
        }
        uVar7 = 4;
        uVar10 = 0;
        if ((uVar9 & 0xff) != 0) {
          do {
            iVar3 = FUN_0c9a9744();
            uVar11 = uVar10 + 1;
            uVar10 = uVar11 & 0xff;
            uVar4 = uVar7;
            if (iVar3 != 0) {
              uVar4 = (uVar11 & 0x7f) << 1;
            }
            bVar2 = param_1[uVar4 + 1];
            bVar12 = param_1[uVar4];
            if ((bVar12 & bVar2) != 0xff) {
              if (bVar12 == 2) {
                if (bVar2 == 0) {
                  uVar4 = (uint)bRam2011ee50;
                  bRam2011ee50 = bRam2011ee50 + 1;
                  *(undefined1 *)(uVar4 + 0x2011ee51) = 2;
                }
              }
              else if ((bVar12 == 3) && (bVar2 == 0)) {
                uVar4 = (uint)bRam2011ee50;
                bRam2011ee50 = bRam2011ee50 + 1;
                *(undefined1 *)(uVar4 + 0x2011ee51) = 0xc0;
              }
            }
            uVar7 = uVar7 + 2 & 0xff;
          } while ((uVar9 & 0xff) != uVar10);
        }
        uStack_130 = (uint)CONCAT21(uStack_130._2_2_,bRam2011ee50) << 8;
        if (bRam2011ee50 != 0) {
          func_0x0cbbb388((int)&uStack_130 + 2,0x2011ee51);
        }
        FUN_0c9a5dc0(0x17,&uStack_130);
        return;
      }
    }
    else {
      bRam2011eb54 = 3;
      if (sRam2011ebe0 != 0x207) {
        if (sRam2011ebe0._1_1_ == '\x10') {
          bRam2011eb54 = bVar2;
          FUN_0c9a5cd8();
          return;
        }
        uStack_130 = CONCAT31(uStack_130._1_3_,3);
        FUN_0c9a5dc0(0x18,&uStack_130);
        return;
      }
    }
    uStack_130 = CONCAT22(uStack_130._2_2_,3);
    FUN_0c9a5dc0(0x17,&uStack_130);
    return;
  }
  FUN_0c9a7d2c(0x2011ebb4);
  if (bRam2011eebf == 6) {
    FUN_0c9a5cfc(1);
    return;
  }
  if (bRam2011eebf == 0) {
LAB_0c9a2fd6:
    cVar1 = (char)sRam2011ebe0;
    switch(sRam2011ebe0._1_1_) {
    case 1:
      if ((char)sRam2011ebe0 == '\x03') {
        FUN_0c9a5d50(1,6,2,auStack_13c);
      }
      else {
        if ((char)sRam2011ebe0 == '\x06') {
          if (bRam2011eebf == 0) {
            uRam2011ee54 = 0xc;
          }
          else {
            uRam2011ee54 = 9;
          }
          if (cRam2011ebaf != '\0') {
            cRam2011ebaf = 0;
            FUN_0c9a4e6c(cRam2011ef09,&uStack_130);
            FUN_0c9a5d50(1,1,8,&uStack_130);
            return;
          }
        }
        else if ((char)sRam2011ebe0 != '\x01') {
          return;
        }
        FUN_0c9a4a28();
        FUN_0c9a1810(0x2011eb56);
        if ((bRam2011eb54 == 1) || (bRam2011eb54 == 7)) {
          bRam2011eb54 = 2;
          uRam2011ee58 = 1;
          FUN_0c9a49b8();
        }
      }
      break;
    case 2:
      if ((char)sRam2011ebe0 == '\x04') {
        cRam2011ebaa = (char)sRam2011ebe0;
        uRam2011eba8 = 0x302;
        if (param_2 != 0) {
          pbVar6 = param_1;
          do {
            pbVar5 = pbVar6 + 1;
            uVar9 = (uint)*pbVar6;
            if ((uVar9 - 2 & 0xff) < 3) {
              *(undefined1 *)(uVar9 + 0x2011eba6) = 0;
              *(undefined1 *)(uVar9 + 0x2011eba9) = 0;
            }
            pbVar6 = pbVar5;
          } while (pbVar5 != param_1 + param_2);
        }
        FUN_0c9a4924(0);
        return;
      }
      if ((char)sRam2011ebe0 != '\x01') {
        return;
      }
      iVar3 = FUN_0c9a4eb4(cRam2011ef09,param_1);
      if (iVar3 != 1) {
        FUN_0c9a5cd8();
        cRam2011ebaf = cVar1;
        return;
      }
      goto LAB_0c9a3150;
    case 3:
      goto FUN_0c9a3062;
    case 0x14:
FUN_0c9a3038:
      func_0x0cbbb510(0x2011eef4,0,0xc4);
      bVar2 = FUN_0c99cf90();
      cRam2011ef09 = (bVar2 & 0x7f) + 1;
      FUN_0c9a5cfc();
      return;
    }
  }
  else {
    if ((char)sRam2011ebe0 != '\x04') {
      FUN_0c9a4924(3);
      return;
    }
    if (sRam2011ebe0._1_1_ == '\x02') {
      uRam2011ebb0 = 0;
      FUN_0c9a5d20(1);
      goto LAB_0c9a2fd6;
    }
    if (sRam2011ebe0._1_1_ != '\x03') {
      if (sRam2011ebe0._1_1_ != '\x14') {
        return;
      }
      goto FUN_0c9a3038;
    }
FUN_0c9a3062:
    iVar3 = 1;
    uRam2011ef08 = 1;
    if (cRam2011ebaf == '\0') {
      FUN_0c9a5d20(1,1);
      return;
    }
LAB_0c9a3150:
    FUN_0c9a5d50(iVar3,3,*(undefined1 *)(iRam200ec1dc + 4),*(undefined4 *)(iRam200ec1dc + 8));
  }
  return;
}


