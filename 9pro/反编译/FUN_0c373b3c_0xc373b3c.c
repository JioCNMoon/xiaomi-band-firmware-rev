//  @ 0xc373b3c  (thumb)

void FUN_0c373b3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x5c) = param_3;
  *(undefined4 *)(unaff_r4 + 0x48) = param_4;
  *(undefined4 *)(unaff_r4 + 0x4c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x50) = param_4;
  *(undefined4 *)(unaff_r4 + 0x54) = param_4;
  *(undefined4 *)(unaff_r4 + 0x60) = param_4;
  *(undefined4 *)(unaff_r4 + 100) = param_4;
  *(undefined4 *)(unaff_r4 + 0x6c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x70) = param_4;
  *(undefined4 *)(unaff_r4 + 0x78) = param_4;
  *(undefined4 *)(unaff_r4 + 0x7c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x58) = param_4;
  *(int *)(unaff_r4 + 0x74) = unaff_r4 + 0x78;
  *(int *)(unaff_r4 + 0x68) = unaff_r4 + 0x6c;
  func_0x0c07833a(unaff_r4 + 0x48);
  longpress_timer_cb();
  *(int *)(unaff_r4 + 0x54) = unaff_r6;
  *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) | 1;
  *(undefined1 *)(unaff_r4 + 0x44) = *(undefined1 *)(unaff_r11 + 0x44);
  if ((*(char *)(unaff_r6 + 4) == '\a') && (*(int *)(unaff_r6 + 0xc) != 0)) {
    func_0x0c0781a8(unaff_r7 + 3,0x2c75d42c,6);
    iVar2 = FUN_0c36de42();
    func_0x0c0761d8(unaff_r7 + 3);
    if (iVar2 == 0) {
      iVar2 = func_0x0c364588();
    }
    else {
      iVar2 = 1;
    }
    func_0x0c0781a8(unaff_r7 + 3,0x2c64c684,9);
    uVar3 = FUN_0c36de42();
    func_0x0c0761d8(unaff_r7 + 3);
    func_0x0c0781a8(unaff_r7 + 3,0x2c6b2cb2,2);
    iVar4 = FUN_0c36de42();
    func_0x0c0761d8(unaff_r7 + 3);
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 4) == '\b') {
        iVar4 = func_0x0c35c476();
        if (iVar4 != 0) {
          func_0x0c15e46c();
          if (extraout_r1 == 6) {
            func_0x0c35e5e0(3,0x2c740680,0x2c709cb5,0x201);
          }
          else if (extraout_r1 == -7) {
            iVar4 = func_0x0c35c2f8();
            unaff_r7[1] = iVar4;
            FUN_0c3705c0();
            func_0x0c14c12c();
          }
          func_0x0c35baf8();
        }
      }
      else if (*(char *)(iVar4 + 4) == '\x05') {
        FUN_0c3705c0();
      }
    }
    iVar4 = 0;
    while (unaff_r7[1] = iVar4, (uint)unaff_r7[1] < *(uint *)(unaff_r6 + 0xc)) {
      iVar4 = *(int *)(*(int *)(unaff_r6 + 0x18) + unaff_r7[1] * 4);
      if ((iVar4 != 0) &&
         (iVar5 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0x10),0x2c75d42c), iVar5 != 0)) {
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar4 + 0x10);
          *unaff_r7 = iVar2;
          uVar6 = func_0x0c434888(iVar2);
          func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar6);
          iVar2 = FUN_0c36b924(uVar3,unaff_r7 + 3);
          func_0x0c0761d8(unaff_r7 + 3);
        }
        uVar8 = *(undefined4 *)(iVar4 + 0x10);
        uVar6 = func_0x0c434888(uVar8);
        iVar5 = func_0x0c3643b4(uVar8,uVar6);
        cVar1 = *(char *)(iVar4 + 4);
        *(int *)(iVar4 + 8) = iVar5;
        if (iVar5 == 0x275d) {
          if (cVar1 == '\b') {
LAB_0c373d1e:
            if (iVar2 == 0) {
              func_0x0c377fd0();
            }
            else {
              func_0x0c3752f4();
            }
          }
        }
        else {
          if (cVar1 == '\b') goto LAB_0c373d1e;
          if ((iVar5 == 0x2763) && (cVar1 == '\a')) {
            iVar5 = *(int *)(iVar4 + 0x18);
            for (uVar9 = 0; uVar9 < *(uint *)(iVar4 + 0xc); uVar9 = uVar9 + 1) {
              if ((iVar5 == 0) || (iVar7 = *(int *)(*(int *)(iVar5 + uVar9 * 4) + 0x10), iVar7 == 0)
                 ) {
                func_0x0c35e5e0(3,0x2c7406b4,0x2c709cb5,0x23c);
              }
              else {
                *unaff_r7 = iVar7;
                uVar6 = func_0x0c434888(iVar7);
                uVar6 = func_0x0c364374(*unaff_r7,uVar6);
                *(undefined4 *)(*(int *)(iVar5 + uVar9 * 4) + 8) = uVar6;
                iVar7 = *(int *)(iVar5 + uVar9 * 4);
                if (*(char *)(iVar7 + 4) == '\b') {
                  if (iVar2 == 0) {
                    func_0x0c377fd0();
                  }
                  else {
                    func_0x0c3752f4();
                  }
                }
                else {
                  iVar7 = *(int *)(iVar7 + 0x10);
                  *unaff_r7 = iVar7;
                  uVar6 = func_0x0c434888(iVar7,iVar7,uVar6);
                  func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar6);
                  scroll_to_next();
                  func_0x0c0761d8(unaff_r7 + 3);
                }
              }
            }
          }
        }
      }
      iVar4 = unaff_r7[1] + 1;
    }
  }
  *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) & 0xfe;
  FUN_0c373454();
  return;
}


