//  @ 0xc28d648  (thumb)

void FUN_0c28d648(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  code *pcVar10;
  char *pcVar11;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  uint uVar12;
  int *piVar13;
  int unaff_r11;
  
  *(int *)(unaff_r7 + 0x20) = param_1 << 1;
  iVar5 = func_0x0c1d78e8(param_1 << 1);
  if (iVar5 == 0) {
    func_0x0c06b0e8(4,0x2c69dc87,0x2c69d82e,0x2c6c6298);
  }
  else {
    iVar6 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x20))
                      (iVar5,*(undefined4 *)(unaff_r7 + 0x20),4);
    *(int *)(unaff_r7 + 0x14) = iVar6;
    if (iVar6 == 0) {
      uVar4 = 0x2c69dc6a;
LAB_0c28d674:
      func_0x0c06b0e8(4,uVar4,0x2c69d82e,0x2c6c6298);
    }
    else {
      *(int *)(unaff_r7 + 0x18) = iVar5 + -2;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        puVar1 = (undefined2 *)(*(int *)(unaff_r7 + 0x18) + 2);
        uVar2 = *puVar1;
        pcVar10 = *(code **)(*(int *)(unaff_r11 + 0x18) + 0x78);
        *(undefined2 **)(unaff_r7 + 0x18) = puVar1;
        iVar6 = (*pcVar10)(uVar2);
        if (iVar6 != 0) {
          iVar7 = func_0x0c1d9b80(iVar6 << 2);
          if (iVar7 == 0) {
            uVar4 = 0x2c69dc87;
            goto LAB_0c28d674;
          }
          iVar6 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x7c))
                            (**(undefined2 **)(unaff_r7 + 0x18),iVar7,iVar6);
          *(int *)(unaff_r7 + 0x10) = iVar6;
          if (iVar6 != 0) {
            piVar13 = (int *)(iVar7 + -4);
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
            do {
              piVar13 = piVar13 + 1;
              pcVar11 = (char *)*piVar13;
              if ((((pcVar11 != (char *)0x0) && (*pcVar11 == '\n')) &&
                  (iVar6 = (**(code **)(pcVar11 + 0x28))(0), iVar6 != 0)) &&
                 ((*(code **)(*piVar13 + 0x30) != (code *)0x0 &&
                  (iVar6 = (**(code **)(*piVar13 + 0x30))(0), iVar6 != 0)))) {
                uVar4 = (**(code **)(*piVar13 + 0x30))(0);
                iVar6 = 0;
                do {
                  if (*(int *)(iRam200ce8e4 + iVar6 * 4 + 4) != 0) {
                    *(undefined4 *)(unaff_r7 + 8) = uVar4;
                    iVar8 = func_0x0c434c78(uVar4);
                    uVar4 = *(undefined4 *)(unaff_r7 + 8);
                    if (iVar8 == 0) {
                      *(undefined4 *)(unaff_r7 + 4) = 0;
                      uVar4 = func_0x0c1d7e94(unaff_r7 + 0x28);
                      *(undefined4 *)(unaff_r7 + 8) = uVar4;
                      func_0x0c4349c0(uVar4,*(undefined4 *)(unaff_r7 + 4),0x1c);
                      iVar8 = *(int *)(unaff_r7 + 8);
                      *(undefined1 *)(iVar8 + 2) = 1;
                      *(char *)(iVar8 + 1) = (char)iVar6;
                      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(*piVar13 + 4);
                      break;
                    }
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 != 0x13);
              }
              *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1U & 0xffff;
            } while (*(int *)(unaff_r7 + 0x10) != *(int *)(unaff_r7 + 0x20));
          }
          func_0x0c1d99dc(iVar7);
        }
        *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1U & 0xffff;
      } while (*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r7 + 0x1c));
    }
    func_0x0c1d8498(iVar5);
  }
  uVar12 = 0;
  do {
    bVar3 = true;
    for (iVar5 = *(int *)(unaff_r7 + 0x2c); iVar5 != 0;
        iVar5 = *(int *)(*(int *)(unaff_r7 + 0x28) + iVar5 + 4)) {
      if (*(byte *)(iVar5 + 1) == uVar12) {
        puVar9 = (undefined1 *)func_0x0c1d7e94(0x200ce84c);
        func_0x0c4349f0(puVar9,iVar5,0x1c);
        if (bVar3) {
          bVar3 = false;
          if (*(char *)(iVar5 + 1) == '\0') {
            *puVar9 = 2;
            bVar3 = false;
          }
          else {
            *puVar9 = 0;
          }
        }
        else {
          *puVar9 = 1;
        }
      }
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0x13);
  while (iVar5 = func_0x0c1d7fe2(unaff_r7 + 0x28), iVar5 == 0) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
    func_0x0c1d7ece(unaff_r7 + 0x28,uVar4);
    func_0x0c070790(uVar4);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c28c7a0(0x8800000);
  }
  iVar5 = func_0x0c3bdbdc(*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c1baf58(iVar5,0x150,0x1e0);
  func_0x0c1f0074(iVar5,0);
  func_0x0c1c2eea(iVar5,0x44,0);
  func_0x0c1c2efa(iVar5,0x1d,0);
  *(byte *)(iVar5 + 0x34) = *(byte *)(iVar5 + 0x34) & 0xfe;
  *(undefined1 *)(iVar5 + 0x2a) = 2;
  func_0x0c1bb38a(iVar5);
  func_0x0c4340b0(iVar5,*(undefined4 *)*unaff_r4,1,&UNK_0c30a58d);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1f01a2(*(undefined4 *)(iVar5 + 0x24),uVar4);
  func_0x0c1bafe2(iVar5,2,0);
  func_0x0c4349c0(unaff_r7 + 0x38,0,0x18);
  *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c30cf25;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c30cf89;
  *(undefined **)(unaff_r7 + 0x34) = &UNK_0c30d06d;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x200ce84c;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c30abf5;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c30abf5;
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c30abf5;
  func_0x0c3bdbf8(iVar5,unaff_r7 + 0x28);
  func_0x0c3c1ff2(iVar5);
  *unaff_r5 = iVar5;
  func_0x0c3be6bc(iVar5,1);
  uVar4 = func_0x0c1d7f7a(0x200ce84c);
  func_0x0c3c0e70(*unaff_r5,uRam200ce900,uVar4);
  func_0x0c3c2c24(*unaff_r5);
  uRam200ce9f0 = func_0x0c3b4534(0x100002,&UNK_0c30af99,0);
  return;
}


