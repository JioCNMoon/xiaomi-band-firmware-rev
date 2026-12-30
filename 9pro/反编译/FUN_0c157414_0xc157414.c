// FUN_0c157414 @ 0xc157414  (thumb)

int FUN_0c157414(undefined4 *param_1,uint param_2,int param_3,byte *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte *apbStack_44 [2];
  byte *pbStack_3c;
  undefined1 auStack_38 [24];
  
  apbStack_44[0] = param_4;
  iVar2 = FUN_0c14e910(*param_1,auStack_38,0x20);
  iVar4 = iVar2;
joined_r0x0c157438:
  if (iVar4 != 0) {
LAB_0c15755a:
    FUN_0c14b038(auStack_38);
    return -1;
  }
LAB_0c15743c:
  do {
    pbVar3 = apbStack_44[0];
    if ((byte *)param_1[0xf] <= apbStack_44[0]) {
LAB_0c1574c0:
      apbStack_44[0] = pbVar3;
      if (param_3 != 0) {
        uVar5 = 0x2c6618c1;
LAB_0c157458:
        common_ecb(param_1,uVar5);
      }
      goto LAB_0c15755a;
    }
    uVar6 = (uint)*apbStack_44[0];
    if (uVar6 < 0x20) {
      if (param_1[0x10] != 0) {
        if (param_2 == 0x60) {
          if (uVar6 == 0xd) {
            if (apbStack_44[0][1] == 10) {
              apbStack_44[0] = apbStack_44[0] + 1;
              uVar6 = 10;
            }
            else {
              uVar6 = 10;
            }
          }
        }
        else if ((uVar6 == 10) || (uVar6 == 0xd)) goto LAB_0c1574c0;
        goto LAB_0c157472;
      }
      if (param_3 != 0) {
        uVar5 = 0x2c6618da;
        goto LAB_0c157458;
      }
      goto LAB_0c15755a;
    }
LAB_0c157472:
    pbVar1 = apbStack_44[0];
    pbVar3 = apbStack_44[0] + 1;
    if (param_2 == uVar6) {
LAB_0c157490:
      apbStack_44[0] = pbVar3;
      param_5[6] = uVar6;
      *param_5 = 0xffffff81;
      uVar8 = FUN_0c14efb0(auStack_38);
      *(undefined8 *)(param_5 + 4) = uVar8;
      *param_6 = apbStack_44[0];
      return iVar2;
    }
    if (uVar6 == 0x24) {
      if ((apbStack_44[0][1] == 0x7b) && (param_2 == 0x60)) {
        pbVar3 = apbStack_44[0] + 2;
        goto LAB_0c157490;
      }
      break;
    }
    if (uVar6 != 0x5c) {
      if ((0x7f < uVar6) &&
         (apbStack_44[0] = pbVar3, uVar6 = switch_watchface_position(pbVar1,6,&pbStack_3c),
         pbVar3 = pbStack_3c, 0x10ffff < uVar6)) {
LAB_0c1575d6:
        if (param_3 != 0) {
          uVar5 = 0x2c6618aa;
          goto LAB_0c157458;
        }
        goto LAB_0c15755a;
      }
      break;
    }
    uVar7 = (uint)apbStack_44[0][1];
    if (uVar7 == 0xd) {
      if (apbStack_44[0][2] == 10) {
        pbVar3 = apbStack_44[0] + 2;
      }
LAB_0c157518:
      apbStack_44[0] = pbVar3;
      apbStack_44[0] = apbStack_44[0] + 1;
      if (param_2 != 0x60) {
        param_1[2] = param_1[2] + 1;
      }
      goto LAB_0c15743c;
    }
    if (uVar7 < 0xe) {
      if (uVar7 == 0) {
        if ((byte *)param_1[0xf] <= pbVar3) goto LAB_0c1574c0;
LAB_0c157502:
        uVar6 = uVar7;
        pbVar3 = apbStack_44[0] + 2;
        break;
      }
      if (uVar7 == 10) goto LAB_0c157518;
    }
    else if (((uVar7 == 0x27) || (uVar7 == 0x5c)) || (uVar7 == 0x22)) goto LAB_0c157502;
    if (uVar7 - 0x30 < 10) {
      if (param_1[0x10] != 0) {
        if ((-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) && (param_2 != 0x60))
        goto LAB_0c1575a0;
        if (uVar7 == 0x30) {
          if (9 < apbStack_44[0][2] - 0x30) {
            uVar6 = 0;
            pbVar3 = apbStack_44[0] + 2;
            break;
          }
        }
        else if (0x37 < uVar7) goto LAB_0c1574ec;
        if (param_2 != 0x60) {
          apbStack_44[0] = pbVar3;
          if (param_3 != 0) {
            uVar5 = 0x2c6618fd;
            goto LAB_0c157458;
          }
          goto LAB_0c15755a;
        }
      }
LAB_0c1574ec:
      apbStack_44[0] = pbVar3;
      if (param_3 != 0) {
        uVar5 = 0x2c661933;
        goto LAB_0c157458;
      }
      goto LAB_0c15755a;
    }
    if (uVar7 < 0x80) {
LAB_0c1575a0:
      apbStack_44[0] = pbVar3;
      uVar6 = FUN_0c17d984(apbStack_44,1);
      pbVar3 = apbStack_44[0];
      if (uVar6 == 0xffffffff) goto LAB_0c1574ec;
      if ((int)uVar6 < 0) {
        uVar6 = uVar7;
        pbVar3 = apbStack_44[0] + 1;
      }
      break;
    }
    apbStack_44[0] = pbVar3;
    uVar6 = switch_watchface_position(pbVar3,6,&pbStack_3c);
    if (0x10ffff < uVar6) goto LAB_0c1575d6;
    apbStack_44[0] = pbStack_3c;
    pbVar3 = apbStack_44[0];
    if (1 < uVar6 - 0x2028) break;
  } while( true );
  apbStack_44[0] = pbVar3;
  iVar4 = FUN_0c14e608(auStack_38,uVar6);
  goto joined_r0x0c157438;
}


