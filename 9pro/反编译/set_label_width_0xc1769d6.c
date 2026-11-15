// set_label_width @ 0xc1769d6  (thumb)

undefined4
set_label_width(undefined4 param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puStack_64;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int aiStack_48 [9];
  
  puVar2 = (undefined4 *)algo_sleep_status_change_cb(param_1,&uStack_50,param_5,param_6,param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (iStack_4c == 3) {
    uVar3 = func_0x0c14ddac(param_1,param_2,param_3,*puVar2,3);
    return uVar3;
  }
  uVar12 = func_0x0c15e496(param_1,puVar2[3],uStack_50,iStack_4c,puVar2[2],puVar2[3],1,puVar2);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  if (iVar6 == 6) {
    return 0xffffffff;
  }
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uVar12 = func_0x0c16cadc(param_1,&uStack_54,uVar3,iVar6);
  uVar1 = uStack_54;
  puVar8 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    if (uStack_54 == 0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      uVar12 = func_0x0c14e194(param_1,uStack_54 << 3);
      puVar10 = (undefined4 *)uVar12;
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c176be8;
      uVar11 = 0;
      do {
        puStack_64 = (undefined4 *)uVar12;
        uVar12 = func_0x0c154fe0(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar3,iVar6,uVar11);
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar4 == 6) goto LAB_0c176af8;
        if (1 < iVar4 + 8U) {
          func_0x0c14c0d0(param_1);
          uVar7 = 0x2c6638c2;
          goto LAB_0c176a9a;
        }
        uVar13 = func_0x0c154e5c(param_1);
        iVar5 = (int)uVar13;
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,iVar4);
        uVar12 = CONCAT44(iVar5,puStack_64 + 2);
        if (iVar5 == 0) goto LAB_0c176af8;
        uVar11 = uVar11 + 1;
        puStack_64[1] = iVar5;
        *puStack_64 = 0;
      } while (uVar1 != uVar11);
      puVar8 = puVar10 + 1;
      for (uVar11 = 1; uVar11 < uVar1; uVar11 = uVar11 + 1) {
        iVar4 = 0;
        do {
          if (puVar8[uVar11 * 2] == puVar8[iVar4 * 2]) {
            uVar7 = 0x2c66393b;
            goto LAB_0c176a9a;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar11);
      }
    }
    iVar4 = func_0x0c14d2dc(param_1,puVar8,*puVar2,puVar2[1]);
    if (-1 < iVar4) {
      if (*(char *)((int)puVar2 + 0x11) == '\0') {
        iVar5 = func_0x0c14ddac(param_1,&iStack_5c,&uStack_58,*puVar2,3);
        if (iVar5 == 0) {
          for (puStack_64 = (undefined4 *)0x0; puStack_64 < uStack_58;
              puStack_64 = (undefined4 *)((int)puStack_64 + 1)) {
            if (*(char *)((int)puVar2 + 0x11) != '\0') goto LAB_0c176af2;
            iVar9 = iStack_5c + (int)puStack_64 * 8;
            iVar5 = func_0x0c14d7a0(param_1,aiStack_48,*puVar2,*(undefined4 *)(iVar9 + 4));
            if (iVar5 < 0) goto LAB_0c176af8;
            if ((iVar5 != 0) &&
               ((func_0x0c1521ee(param_1,aiStack_48), -1 < aiStack_48[0] << 0x1f || (iVar4 == 0))))
            {
              iVar5 = 0;
              puVar8 = puVar10;
              while( true ) {
                if ((int)uVar1 <= iVar5) {
                  uVar7 = 0x2c663955;
                  goto LAB_0c176a9a;
                }
                if (*(int *)(iVar9 + 4) == puVar8[1]) break;
                iVar5 = iVar5 + 1;
                puVar8 = puVar8 + 2;
              }
              if (iVar4 == 0) {
                *puVar8 = 1;
              }
            }
          }
          if (iVar4 == 0) {
            for (uVar11 = 0; uVar1 != uVar11; uVar11 = uVar11 + 1) {
              if (puVar10[uVar11 * 2] == 0) {
                uVar7 = 0x2c6638ef;
LAB_0c176a9a:
                func_0x0c14d222(param_1,uVar7);
                goto LAB_0c176af8;
              }
            }
          }
          func_0x0c14bca0(param_1);
          func_0x0c14c0d0(param_1,extraout_r1_00,uVar3,iVar6);
          *param_2 = puVar10;
          *param_3 = uVar1;
          return 0;
        }
      }
      else {
LAB_0c176af2:
        func_0x0c4751e4(param_1);
      }
    }
  }
  else {
LAB_0c176be8:
    puVar10 = (undefined4 *)0x0;
  }
LAB_0c176af8:
  func_0x0c14bca0(param_1,iStack_5c,uStack_58);
  func_0x0c14bca0(param_1,puVar10,uStack_54);
  func_0x0c14c0d0(param_1,extraout_r1,uVar3,iVar6);
  return 0xffffffff;
}


