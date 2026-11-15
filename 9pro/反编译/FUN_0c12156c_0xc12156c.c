//  @ 0xc12156c  (thumb)

undefined4 FUN_0c12156c(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 auStack_60 [3];
  undefined2 auStack_54 [2];
  undefined4 auStack_50 [5];
  undefined1 auStack_3c [28];
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c653a4b);
  uStack_84 = uRam2c653660;
  uStack_82 = uRam2c653662;
  uStack_80 = uRam2c653663;
  uStack_7c = uRam2c653667;
  uStack_7a = uRam2c653669;
  uStack_6c = uRam2c65366a;
  uStack_68 = uRam2c65366e;
  uStack_64 = uRam2c653672;
  puVar8 = (undefined4 *)0x2c651fda;
  puVar12 = auStack_50;
  do {
    uVar2 = *puVar8;
    uVar6 = puVar8[1];
    puVar8 = puVar8 + 2;
    *puVar12 = uVar2;
    puVar12[1] = uVar6;
    puVar12 = puVar12 + 2;
  } while (puVar8 != (undefined4 *)0x2c651fea);
  uStack_78 = uRam2c653673;
  uStack_74 = uRam2c653677;
  uStack_70 = uRam2c65367b;
  puVar12 = (undefined4 *)0x2c65367c;
  puVar8 = auStack_60;
  do {
    puVar13 = puVar8;
    puVar9 = puVar12;
    uVar2 = puVar9[1];
    *puVar13 = *puVar9;
    puVar13[1] = uVar2;
    puVar12 = puVar9 + 2;
    puVar8 = puVar13 + 2;
  } while (puVar9 + 2 != (undefined4 *)0x2c653684);
  uVar1 = *(undefined2 *)(puVar9 + 3);
  puVar13[2] = uRam2c653684;
  *(undefined2 *)(puVar13 + 3) = uVar1;
  if (param_1 == 0) {
    uVar2 = 0x2c74b6ed;
LAB_0c121614:
    func_0x0c06b0e8(3,0x2c64fef1,0x2c653a4b,uVar2);
    return 0xffffffff;
  }
  if (param_3 == 0) {
    uVar2 = 0x2c651dd9;
    goto LAB_0c121614;
  }
  auStack_50[4] = 0;
  func_0x0c4349c0(auStack_3c,0,0x1c);
  iVar3 = func_0x0c2c8974(param_3,0);
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c653a4b,0x2c651de6);
    uVar2 = 0xffffffff;
    goto LAB_0c12165c;
  }
  uVar4 = func_0x0c434888(param_3);
  uVar4 = uVar4 >> 1;
  if ((int)(uVar4 + 1) < (int)param_2) {
    iVar10 = param_1 + param_2;
    on_item_scroll_end(param_1,param_2 & 0xffff);
    if (*(char *)(iVar10 + -2) != 'c') {
LAB_0c12180e:
      uVar2 = 4;
      uVar6 = 0x2c651fac;
      goto LAB_0c121680;
    }
    if (*(char *)(iVar10 + -1) != '0') {
      if (*(char *)(iVar10 + -1) != ' ') goto LAB_0c12180e;
      func_0x0c06b0e8(4,0x2c651f83,0x2c653a4b);
      func_0x0c2c5598();
      goto LAB_0c1216c4;
    }
    iVar5 = on_item_scroll_begin(param_1,param_2,iVar3,uVar4);
    if (iVar5 == 0) {
LAB_0c1216b8:
      uVar2 = 0x2c651e33;
LAB_0c1216ba:
      uVar6 = 0x2c64fef1;
LAB_0c1216be:
      func_0x0c06b0e8(3,uVar6,0x2c653a4b,uVar2);
      goto LAB_0c1216c4;
    }
    iVar11 = iVar5 + uVar4;
    on_item_scroll_end(iVar5,iVar10 - iVar5 & 0xffff);
    iVar7 = (iVar10 - iVar5) - uVar4;
    iVar5 = on_item_scroll_begin(iVar11,iVar7,&uStack_6c,9);
    if (iVar5 == 0) {
      iVar5 = on_item_scroll_begin(iVar11,iVar7,auStack_50,0x10);
      if (iVar5 == 0) {
        iVar5 = on_item_scroll_begin(iVar11,iVar7,&uStack_84,3);
        if (iVar5 == 0) goto LAB_0c1216b8;
        uVar4 = iVar10 - iVar5;
        on_item_scroll_end(iVar5,uVar4 & 0xffff);
        iVar10 = on_item_scroll_begin(iVar5,uVar4,&uStack_78,9);
        if (iVar10 == 0) {
          iVar10 = on_item_scroll_begin(iVar5,uVar4,auStack_60,0xe);
          if (iVar10 == 0) {
            iVar10 = on_item_scroll_begin(iVar5,uVar4,&uStack_80,7);
            if (iVar10 == 0) {
              func_0x0c06b0e8(4,0x2c651ef6,0x2c653a4b);
              uVar2 = 0x10;
            }
            else {
              func_0x0c06b0e8(4,0x2c651ed0,0x2c653a4b);
              uVar2 = 8;
            }
          }
          else {
            func_0x0c06b0e8(4,0x2c651ea8,0x2c653a4b);
            uVar2 = 0xe;
          }
        }
        else {
          func_0x0c06b0e8(4,0x2c651e83,0x2c653a4b);
          uVar2 = 9;
        }
        func_0x0c4349f0(auStack_50 + 4,iVar5,uVar2);
      }
      else {
        func_0x0c4349f0(auStack_50 + 4,auStack_50,0x10);
        func_0x0c06b0e8(4,0x2c651e5b,0x2c653a4b);
        uVar2 = 0x10;
      }
    }
    else {
      func_0x0c4349f0(auStack_50 + 4,&uStack_6c,9);
      func_0x0c06b0e8(4,0x2c651e3a,0x2c653a4b);
      uVar2 = 9;
    }
    iVar10 = func_0x0c454438(auStack_50 + 4,uVar2,1);
    if (iVar10 == 0) {
      uVar2 = 0x2c651f1c;
      goto LAB_0c1216ba;
    }
    func_0x0c06b0e8(4,0x2c651f28,0x2c653a4b,iVar10);
    iVar10 = FUN_0c1212e0(iVar10,1);
    if (iVar10 < 0) {
      uVar2 = 0x2c651f4a;
      uVar6 = 0x2c650961;
      goto LAB_0c1216be;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
    uVar6 = 0x2c651df7;
LAB_0c121680:
    func_0x0c06b0e8(uVar2,uVar6,0x2c653a4b);
LAB_0c1216c4:
    uVar2 = 0xffffffff;
  }
  func_0x0c070790(iVar3);
LAB_0c12165c:
  func_0x0c06b0e8(4,0x2c651240,0x2c653a4b);
  return uVar2;
}


