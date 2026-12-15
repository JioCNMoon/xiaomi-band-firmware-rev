// log_result_send_cb @ 0xc852a1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void log_result_send_cb(char *param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 auStack_2e8 [2];
  undefined2 uStack_2e0;
  undefined1 uStack_2d8;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  
  if (*param_1 != '\0') {
    func_0x0ca4ef40(3,0,_DAT_0c852c84,_DAT_0c852c74,_DAT_0c852c70);
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x114);
  if (*pcVar8 == '\x11') {
    if (pcVar8[1] == '\v') {
      if (*(short *)(pcVar8 + 2) != 0x13) {
        func_0x0ca4ef40(3,0,_DAT_0c852c80,_DAT_0c852c74,_DAT_0c852c70);
        return;
      }
      iVar4 = func_0x0c852500();
      if (iVar4 == 0) {
        return;
      }
      func_0x0c596e18(auStack_2e8,0,0x160);
      cVar3 = (**(code **)(iVar4 + 0x24))(0);
      if (cVar3 != '\x14') {
        iVar5 = func_0x0c8fff2c();
        if (iVar5 == 2) {
          uVar6 = *(undefined4 *)(pcVar8 + 0x10);
          (**(code **)(iVar4 + 0x14))(&uStack_348,uVar6);
          iVar4 = func_0x0c597140(&uStack_348,uVar6);
          if (iVar4 == 0) {
            uStack_318 = uStack_348;
            uStack_314 = uStack_344;
            uStack_310 = uStack_340;
            uStack_30c = uStack_33c;
            uStack_308 = uStack_338;
            uStack_304 = uStack_334;
            uStack_300 = uStack_330;
            uStack_2fc = uStack_32c;
            uStack_2f8 = uStack_328;
            uStack_2f4 = uStack_324;
            uStack_2f0 = uStack_320;
            uStack_2ec = uStack_31c;
            iVar4 = func_0x0c852500();
            if (iVar4 != 0) {
              (**(code **)(iVar4 + 4))
                        (uStack_318,uStack_314,uStack_310,uStack_30c,uStack_308,uStack_304,
                         uStack_300,uStack_2fc,uStack_2f8,uStack_2f4,uStack_2f0,uStack_2ec,1);
              func_0x0c596e18(auStack_188,0,0x160);
              auStack_188[0] = _DAT_0c852c6c;
              uStack_180 = 0xd;
              func_0x0c8ee6ac(auStack_188,0,0);
            }
            goto LAB_0c852aa6;
          }
        }
        else if (iVar5 == 1) {
          uVar1 = *(ushort *)(pcVar8 + 0x10);
          if (uVar1 != 0) {
            puVar9 = (undefined4 *)(*(int *)(pcVar8 + 0x14) + -4);
            uVar7 = 0;
            bVar2 = false;
            do {
              puVar9 = puVar9 + 1;
              (**(code **)(iVar4 + 0x14))(&uStack_348,*puVar9);
              iVar5 = func_0x0c597140(&uStack_348,*puVar9);
              if (iVar5 == 0) {
                uStack_318 = uStack_348;
                uStack_314 = uStack_344;
                uStack_310 = uStack_340;
                uStack_30c = uStack_33c;
                uStack_308 = uStack_338;
                uStack_304 = uStack_334;
                uStack_300 = uStack_330;
                uStack_2fc = uStack_32c;
                uStack_2f8 = uStack_328;
                uStack_2f4 = uStack_324;
                uStack_2f0 = uStack_320;
                uStack_2ec = uStack_31c;
                iVar5 = func_0x0c852500();
                if (iVar5 != 0) {
                  (**(code **)(iVar5 + 4))
                            (uStack_318,uStack_314,uStack_310,uStack_30c,uStack_308,uStack_304,
                             uStack_300,uStack_2fc,uStack_2f8,uStack_2f4,uStack_2f0,uStack_2ec,1);
                  func_0x0c596e18(auStack_188,0,0x160);
                  uStack_180 = 0xd;
                  auStack_188[0] = _DAT_0c852c6c;
                  func_0x0c8ee6ac(auStack_188,0,0);
                }
                bVar2 = true;
              }
              uVar7 = uVar7 + 1;
            } while (uVar1 != uVar7);
            if (bVar2) goto LAB_0c852aa6;
          }
        }
        uVar6 = _DAT_0c852c70;
        uStack_2e0 = 0xd;
        auStack_2e8[0] = _DAT_0c852c6c;
        uStack_2d8 = 1;
        func_0x0c8ee6ac(auStack_2e8,0);
        func_0x0ca4ef40(6,0,_DAT_0c852c78,_DAT_0c852c74,uVar6);
LAB_0c852aa6:
        func_0x0c8f7474(_DAT_0c852c7c,0,1);
        return;
      }
      goto LAB_0c852b84;
    }
  }
  else {
    func_0x0ca3dfe4(_DAT_0c852c88,0x88,0);
  }
  func_0x0ca3dfe4(_DAT_0c852c88,0x89,0);
LAB_0c852b84:
  uVar6 = _DAT_0c852c70;
  auStack_2e8[0] = _DAT_0c852c6c;
  uStack_2d8 = 2;
  uStack_2e0 = 0xd;
  func_0x0c8ee6ac(auStack_2e8,0,0);
  func_0x0ca4ef40(6,0,_DAT_0c852c8c,_DAT_0c852c74,uVar6);
  return;
}


