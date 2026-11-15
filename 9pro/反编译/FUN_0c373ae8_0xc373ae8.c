//  @ 0xc373ae8  (thumb)

undefined4 * FUN_0c373ae8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_3c [16];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    func_0x0c35e5e0(3,0x2c70a8b7,0x2c709cb5,0x1df);
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)func_0x0c4916d8(0x80);
    func_0x0c46932c(puVar8,param_1,0);
    *puVar8 = 0x2c741bb0;
    puVar8[2] = 0x2c741bf0;
    puVar8[0x17] = puVar8 + 0x18;
    puVar8[0x12] = 0;
    puVar8[0x13] = 0;
    puVar8[0x14] = 0;
    puVar8[0x15] = 0;
    puVar8[0x18] = 0;
    puVar8[0x19] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x16] = 0;
    puVar8[0x1d] = puVar8 + 0x1e;
    puVar8[0x1a] = puVar8 + 0x1b;
    func_0x0c07833a(puVar8 + 0x12,param_3);
    longpress_timer_cb(param_2,puVar8);
    puVar8[0x15] = param_4;
    *(byte *)(puVar8 + 7) = *(byte *)(puVar8 + 7) | 1;
    *(undefined1 *)(puVar8 + 0x11) = *(undefined1 *)(param_2 + 0x44);
    if ((*(char *)(param_4 + 4) == '\a') && (*(int *)(param_4 + 0xc) != 0)) {
      func_0x0c0781a8(auStack_3c,0x2c75d42c,6);
      iVar2 = FUN_0c36de42(param_4,auStack_3c);
      func_0x0c0761d8(auStack_3c);
      if (iVar2 == 0) {
        iVar2 = func_0x0c364588(param_2);
      }
      else {
        iVar2 = 1;
      }
      func_0x0c0781a8(auStack_3c,0x2c64c684,9);
      uVar3 = FUN_0c36de42(param_4,auStack_3c);
      func_0x0c0761d8(auStack_3c);
      func_0x0c0781a8(auStack_3c,0x2c6b2cb2,2);
      iVar4 = FUN_0c36de42(param_4,auStack_3c);
      func_0x0c0761d8(auStack_3c);
      if (iVar4 != 0) {
        if (*(char *)(iVar4 + 4) == '\b') {
          uVar9 = *(undefined4 *)(iVar4 + 0x18);
          uVar10 = *(undefined4 *)(iVar4 + 0x1c);
          uVar12 = func_0x0c35c476(param_1,extraout_r1,uVar9,uVar10);
          if ((int)uVar12 != 0) {
            uVar12 = func_0x0c15e46c(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar10,0,3,0,0);
            iVar4 = (int)((ulonglong)uVar12 >> 0x20);
            if (iVar4 == 6) {
              func_0x0c35e5e0(3,0x2c740680,0x2c709cb5,0x201);
              iVar5 = extraout_r1_00;
            }
            else {
              iVar5 = iVar4;
              if (iVar4 == -7) {
                uVar9 = func_0x0c35c2f8(param_1,0xfffffff9,(int)uVar12,0xfffffff9);
                FUN_0c3705c0(param_2,uVar9,puVar8);
                func_0x0c14c12c(param_1,uVar9);
                iVar5 = extraout_r1_01;
              }
            }
            func_0x0c35baf8(param_1,iVar5,(int)uVar12,iVar4);
          }
        }
        else if (*(char *)(iVar4 + 4) == '\x05') {
          FUN_0c3705c0(param_2,*(undefined4 *)(iVar4 + 0x18),puVar8);
        }
      }
      for (uVar6 = 0; uVar6 < *(uint *)(param_4 + 0xc); uVar6 = uVar6 + 1) {
        iVar4 = *(int *)(*(int *)(param_4 + 0x18) + uVar6 * 4);
        if ((iVar4 != 0) &&
           (iVar5 = func_0x0c434c78(*(undefined4 *)(iVar4 + 0x10),0x2c75d42c), iVar5 != 0)) {
          if (iVar2 == 0) {
            uVar10 = *(undefined4 *)(iVar4 + 0x10);
            uVar9 = func_0x0c434888(uVar10);
            func_0x0c0781a8(auStack_3c,uVar10,uVar9);
            iVar2 = FUN_0c36b924(uVar3,auStack_3c);
            func_0x0c0761d8(auStack_3c);
          }
          uVar10 = *(undefined4 *)(iVar4 + 0x10);
          uVar9 = func_0x0c434888(uVar10);
          iVar5 = func_0x0c3643b4(uVar10,uVar9);
          cVar1 = *(char *)(iVar4 + 4);
          *(int *)(iVar4 + 8) = iVar5;
          if (iVar5 == 0x275d) {
            if (cVar1 == '\b') {
LAB_0c373d1e:
              if (iVar2 == 0) {
                func_0x0c377fd0(puVar8,param_1,iVar5);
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
              for (uVar11 = 0; uVar11 < *(uint *)(iVar4 + 0xc); uVar11 = uVar11 + 1) {
                if ((iVar5 == 0) ||
                   (iVar7 = *(int *)(*(int *)(iVar5 + uVar11 * 4) + 0x10), iVar7 == 0)) {
                  func_0x0c35e5e0(3,0x2c7406b4,0x2c709cb5,0x23c,0x2c709cb5);
                }
                else {
                  uVar9 = func_0x0c434888(iVar7);
                  uVar9 = func_0x0c364374(iVar7,uVar9);
                  *(undefined4 *)(*(int *)(iVar5 + uVar11 * 4) + 8) = uVar9;
                  iVar7 = *(int *)(iVar5 + uVar11 * 4);
                  if (*(char *)(iVar7 + 4) == '\b') {
                    if (iVar2 == 0) {
                      func_0x0c377fd0(puVar8,param_1);
                    }
                    else {
                      func_0x0c3752f4();
                    }
                  }
                  else {
                    uVar10 = *(undefined4 *)(iVar7 + 0x10);
                    uVar9 = func_0x0c434888(uVar10,uVar10,uVar9);
                    func_0x0c0781a8(auStack_3c,uVar10,uVar9);
                    scroll_to_next(puVar8,auStack_3c,*(undefined4 *)(iVar5 + uVar11 * 4));
                    func_0x0c0761d8(auStack_3c);
                  }
                }
              }
            }
          }
        }
      }
    }
    *(byte *)(puVar8 + 7) = *(byte *)(puVar8 + 7) & 0xfe;
    FUN_0c373454(puVar8);
  }
  return puVar8;
}


