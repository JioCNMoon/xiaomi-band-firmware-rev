// detail_bg @ 0xc121c20  (thumb)

void detail_bg(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uStack_34;
  uint uStack_30;
  int aiStack_2c [2];
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c653a61);
  uStack_30 = 0;
  aiStack_2c[0] = 0;
  uStack_34 = 0;
  if (param_1 == (int *)0x0) {
    uVar7 = 0x2c652362;
LAB_0c121c46:
    func_0x0c06b0e8(3,uVar7,0x2c653a61);
    func_0x0c03cc94(0x200bd26c);
    return;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    uVar7 = 0x2c65237c;
    goto LAB_0c121c46;
  }
  iVar2 = func_0x0c2c8bb4(aiStack_2c);
  iVar8 = aiStack_2c[0];
  if (iVar2 != -1) {
    iVar2 = 0x2c6cd021;
    if (aiStack_2c[0] != 0) {
      iVar2 = aiStack_2c[0];
    }
    func_0x0c06b0e8(4,0x2c6523a4,0x2c653a61,iVar2,iVar9,*(undefined1 *)((int)param_1 + 5));
    iVar2 = func_0x0c434c78(iVar9,0x2c651b27);
    if (((iVar2 == 0) || (iVar2 = func_0x0c2ccefc(iVar9,0), iVar2 != 0)) ||
       (iVar2 = func_0x0c434c78(iVar9,0x2c651b42), iVar2 == 0)) {
      if ((iVar8 == 0) || (iVar2 = func_0x0c066608(iVar8,0x2c6523ec,0x12), iVar2 != 0)) {
        iVar2 = 0;
        func_0x0c06b0e8(4,0x2c6523ff,0x2c653a61);
        iVar8 = iVar2;
        iVar4 = iVar2;
        goto LAB_0c121c7e;
      }
      bVar1 = true;
LAB_0c121d7c:
      iVar2 = func_0x0c434c78(iVar8,iVar9);
      if (iVar2 == 0) {
        func_0x0c06b0e8(4,0x2c652437,0x2c653a61);
        iVar2 = 0;
        iVar8 = 0;
        iVar4 = 0;
        goto LAB_0c121c7e;
      }
    }
    else {
      bVar1 = false;
      if (iVar8 != 0) goto LAB_0c121d7c;
    }
    iVar4 = func_0x0c07110c(0xff,1);
    if (iVar4 != 0) {
      func_0x0c452f10(0);
      iVar2 = FUN_0c110834(1);
      if ((iVar2 == 0) || (iVar2 == 0xe5)) {
        iVar2 = FUN_0c110cc0(0x200a19d5,0xf,iVar4,0xff,&uStack_30,10000);
        if (iVar2 != 0) {
          uVar7 = 0x2c652496;
          goto LAB_0c121dda;
        }
        uRam200bd5f0 = 1;
        if (iVar8 == 0) {
          iVar2 = 0;
          goto LAB_0c121fe4;
        }
        iVar2 = func_0x0c434c78(iVar8,0x2c651b27);
        if (iVar2 != 0) {
          func_0x0c06b0e8(4,0x2c6524d0,0x2c653a61);
          iVar2 = func_0x0c452e40(0x200a19ea,iVar8,0,&uStack_34);
          if (iVar2 == 0) goto LAB_0c121de0;
          func_0x0c4349c0(iVar4,0,0xff);
          iVar6 = FUN_0c110cc0(iVar2,uStack_34 & 0xffff,iVar4,0xff,&uStack_30,10000);
          if (iVar6 == 0) {
            if ((int)uStack_30 < 2) {
              uVar7 = 0x2c65253c;
              goto LAB_0c121faa;
            }
            if ((*(char *)(iVar4 + uStack_30 + -1) == '\0') &&
               (*(char *)(iVar4 + uStack_30 + -2) == -0x70)) {
              iVar8 = func_0x0c2c5598();
              if (-1 < iVar8) {
LAB_0c121fe4:
                if (!bVar1) goto LAB_0c121e82;
                goto LAB_0c121de2;
              }
              iVar6 = 0x2c652588;
            }
            else {
              iVar8 = FUN_0c12156c(iVar4,uStack_30,iVar8);
              if (-1 < iVar8) goto LAB_0c121fe4;
              iVar6 = 0x2c6525a2;
            }
            goto LAB_0c121fcc;
          }
          uVar7 = 0x2c652501;
LAB_0c121f12:
          func_0x0c06b0e8(3,uVar7,0x2c653a61,iVar6);
          goto LAB_0c121de2;
        }
        func_0x0c06b0e8(4,0x2c6523ff,0x2c653a61);
        iVar2 = 0;
LAB_0c121e82:
        func_0x0c06b0e8(4,0x2c6525dd,0x2c653a61);
        iVar2 = func_0x0c452e40(0x200a19f6,iVar9,iVar2,&uStack_34);
        if (iVar2 == 0) goto LAB_0c121de0;
        func_0x0c4349c0(iVar4,0,0xff);
        iVar6 = FUN_0c110cc0(iVar2,uStack_34 & 0xffff,iVar4,0xff,&uStack_30,10000);
        if (iVar6 != 0) {
          uVar7 = 0x2c652607;
          goto LAB_0c121f12;
        }
        if ((int)uStack_30 < 2) {
          uVar7 = 0x2c652641;
LAB_0c121faa:
          func_0x0c06b0e8(3,uVar7,0x2c653a61,0);
          goto LAB_0c121de2;
        }
        on_item_scroll_end(iVar4,uStack_30 & 0xffff);
        if ((*(char *)(iVar4 + uStack_30 + -1) == '\0') &&
           (*(char *)(iVar4 + uStack_30 + -2) == -0x70)) {
          iVar6 = func_0x0c434888(iVar9);
          iVar5 = func_0x0c3b7478(0x2c652694,0x2c65268c,iVar9,iVar6);
          iVar8 = 0;
          if (iVar6 != iVar5) {
            func_0x0c06b0e8(3,0x2c6526bc,0x2c6526b4,0x2c6537d8);
            iVar6 = 0x2c6526de;
LAB_0c121fcc:
            uVar7 = 0x2c650961;
            goto LAB_0c121f12;
          }
        }
        else {
          iVar8 = FUN_0c12156c(iVar4,uStack_30,iVar9);
          if (iVar8 < 0) {
            iVar6 = 0x2c652702;
            goto LAB_0c121fcc;
          }
          iVar8 = 0;
        }
      }
      else {
        uVar7 = 0x2c652464;
LAB_0c121dda:
        func_0x0c06b0e8(3,uVar7,0x2c653a61,iVar2);
LAB_0c121de0:
        iVar2 = 0;
LAB_0c121de2:
        iVar8 = -1;
      }
      FUN_0c110cc0(0x200a19fa,5,iVar4,0xff,&uStack_30,10000);
      func_0x0c06b0e8(4,0x2c650aa1,0x2c653a61);
      FUN_0c110834(0);
      uRam200bd5f0 = 0;
      if (iVar8 == 0) {
        iVar6 = iVar9;
        func_0x0c06b0e8(4,0x2c65273e,0x2c653a61,0x2c653cb8,iVar9);
        iVar5 = FUN_0c121a94(iVar9);
        if (iVar5 != 0) {
          func_0x0c06b0e8(4,0x2c652762,0x2c653a61,0,iVar6);
        }
      }
      func_0x0c452f10(1);
      goto LAB_0c121c7e;
    }
  }
  iVar2 = 0;
  iVar8 = -1;
  iVar4 = 0;
LAB_0c121c7e:
  piVar3 = (int *)func_0x0c07110c(1,0xc);
  iVar9 = func_0x0c06756c(iVar9);
  *piVar3 = iVar9;
  piVar3[1] = iVar8;
  *(ushort *)(piVar3 + 2) = (ushort)*(byte *)((int)param_1 + 5);
  iVar9 = FUN_0c11f9fc(0x200bd17c,4,piVar3);
  if (iVar9 < 0) {
    func_0x0c06b0e8(3,0x2c65192f,0x2c653a61);
    if (*piVar3 != 0) {
      func_0x0c070790();
      *piVar3 = 0;
    }
    func_0x0c070790(piVar3);
  }
  func_0x0c06b0e8(4,0x2c6527a3,0x2c653a61,uRam200bd5a0);
  if (*param_1 != 0) {
    func_0x0c070790();
    *param_1 = 0;
  }
  if (aiStack_2c[0] != 0) {
    func_0x0c070790();
  }
  if (iVar4 != 0) {
    func_0x0c070790(iVar4);
  }
  if (iVar2 != 0) {
    func_0x0c070790(iVar2);
  }
  func_0x0c03cc94(0x200bd26c);
  func_0x0c06b0e8(4,0x2c6527c6,0x2c653a61);
  func_0x0c06b0e8(4,0x2c651240,0x2c653a61);
  return;
}


