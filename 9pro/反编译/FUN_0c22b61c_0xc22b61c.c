//  @ 0xc22b61c  (thumb)

void FUN_0c22b61c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_68 [68];
  
  func_0x0c1b916c(param_2,0x27d1);
  if (param_3 == 0) {
    iVar1 = func_0x0c1c073c(param_2,0);
    if (iVar1 == 0) {
      uVar6 = 0x2c7439c5;
    }
    else {
      iVar1 = func_0x0c1c073c(iVar1,0);
      if (iVar1 != 0) {
        uVar6 = func_0x0c0645e0(0x2c69ff1b);
        func_0x0c1e3e08(iVar1,uVar6);
        goto LAB_0c22b66e;
      }
      uVar6 = 0x2c658c8f;
    }
    uVar7 = 0x2c6a0ef6;
  }
  else {
    uVar2 = func_0x0c3db6d4();
    if (param_3 == uVar2 + 1) {
      func_0x0c1c2cf2(param_2);
      if (cRam200cb8e0 == '\0') {
        FUN_0c22719c(param_2);
      }
      else {
        js_dom_create_if_fragment();
      }
      goto LAB_0c22b66e;
    }
    uVar8 = uVar2 - param_3;
    iVar1 = func_0x0c3db738(uVar8);
    if (uVar8 < uVar2) {
      uVar2 = uVar8;
      for (iVar3 = iRam200a4070; iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a406c + 4)) {
        bVar9 = uVar2 == 0;
        uVar2 = uVar2 - 1;
        if (bVar9) {
          iVar3 = func_0x0c1d7f7a();
          break;
        }
      }
    }
    else {
      iVar3 = 0;
    }
    if ((iVar1 == 0) || (*(char *)(iVar1 + 0x52) != '\0')) goto LAB_0c22b66e;
    iVar4 = func_0x0c1c073c(param_2,0);
    if (iVar4 == 0) {
      uVar6 = 0x2c77eb99;
    }
    else {
      func_0x0c1c11e4(iVar4,&UNK_0c2a8631);
      func_0x0c1c1158(iVar4,&UNK_0c2a8631,7,uVar8);
      iVar5 = func_0x0c1c073c(iVar4,0);
      if (iVar5 == 0) {
        uVar6 = 0x2c6bd6fe;
      }
      else {
        func_0x0c47b804(iVar5,*(undefined4 *)(iVar1 + 0x20));
        iVar5 = func_0x0c1c073c(iVar4,1);
        if (iVar5 == 0) {
          uVar6 = 0x2c69ff2c;
        }
        else {
          func_0x0c1e3e08(iVar5,*(undefined4 *)(iVar1 + 0xc));
          iVar5 = func_0x0c1c073c(iVar4,4);
          if (iVar5 == 0) {
            uVar6 = 0x2c69ff38;
          }
          else {
            func_0x0c437798(*(undefined4 *)(iVar1 + 0x2c),0,auStack_68);
            func_0x0c1e3e08(iVar5,auStack_68);
            iVar5 = func_0x0c1c073c(iVar4,2);
            if (iVar5 == 0) {
              uVar6 = 0x2c69ff3e;
            }
            else {
              func_0x0c1e3e08(iVar5,*(undefined4 *)(iVar1 + 0x10));
              iVar5 = func_0x0c1c073c(iVar4,3);
              if (iVar5 != 0) {
                func_0x0c1e3e08(iVar5,*(undefined4 *)(iVar1 + 0x14));
                if (1 < iVar3) {
                  iVar1 = func_0x0c1c073c(iVar4,6);
                  if (iVar1 == 0) {
                    uVar6 = 0x2c69ff52;
                    goto LAB_0c22b6fc;
                  }
                  func_0x0c1e4450(iVar1,0x2c69ff5b,iVar3 + -1);
                }
                func_0x0c1bc880(iVar4);
                goto LAB_0c22b66e;
              }
              uVar6 = 0x2c69ff47;
            }
          }
        }
      }
    }
LAB_0c22b6fc:
    uVar7 = 0x2c6a0e76;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,uVar7,uVar6);
LAB_0c22b66e:
  func_0x0c1bc880(param_2);
  func_0x0c1b916c(param_2,(int)(short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16)
                                      ));
  func_0x0c1bc880(param_1);
  return;
}


