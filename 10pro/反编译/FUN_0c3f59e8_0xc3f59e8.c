// FUN_0c3f59e8 @ 0xc3f59e8  (thumb)

undefined4 FUN_0c3f59e8(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  ushort uVar9;
  undefined4 *unaff_r7;
  undefined2 *unaff_r8;
  uint uVar10;
  undefined1 unaff_r11;
  undefined8 uVar11;
  
  if (unaff_r4 == 0) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18cec);
LAB_0c3f5d9e:
    FUN_0c5ed170(1,0x2cb8552c,0x2cd18cbc);
LAB_0c3f5da8:
    unaff_r6 = 2;
    *(undefined1 *)((int)unaff_r7 + 0xdb) = unaff_r11;
    *(undefined1 *)(unaff_r7 + 0x36) = 1;
    *(undefined2 *)(unaff_r7 + 0x37) = 1;
  }
  else {
    uVar2 = (**(code **)(unaff_r4 + 0x14))();
    if ((int)uVar2 < 1) goto LAB_0c3f5d9e;
    uVar3 = FUN_0c3f34f4(unaff_r7[5]);
    unaff_r7[0xc] = uVar3;
    uVar11 = FUN_0c3f3524(unaff_r7[1],*unaff_r7);
    *(undefined8 *)(unaff_r7 + 0xe) = uVar11;
    uVar3 = FUN_0c3f34f4(unaff_r7[4]);
    unaff_r7[0x10] = uVar3;
    uVar3 = FUN_0c3f34f4(unaff_r7[3]);
    unaff_r7[0x11] = uVar3;
    uVar3 = FUN_0c3f34f4(unaff_r7[2]);
    unaff_r7[0x12] = uVar3;
    if (uVar2 < 3) {
      FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
      uVar10 = 0;
      unaff_r7[5] = 2;
      unaff_r7[4] = 0;
LAB_0c3f5dd4:
      unaff_r7[3] = uVar10;
      FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
      uVar6 = unaff_r7[3];
    }
    else {
      iVar4 = FUN_0c3f34c4(*unaff_r8);
      if (iVar4 == 0) {
        uVar6 = 4;
        uVar10 = 2;
        unaff_r7[4] = 0;
        unaff_r7[5] = 4;
      }
      else if ((int)uVar2 < (int)(iVar4 + 2U)) {
        FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
        uVar10 = 2;
        unaff_r7[4] = 0xffffffff;
        unaff_r7[5] = 4;
        uVar6 = unaff_r7[5];
      }
      else {
        uVar10 = iVar4 + 2U & 0xffff;
        unaff_r7[0x14] = unaff_r8 + 1;
        unaff_r7[4] = 0;
        uVar6 = uVar10 + 2;
        *(short *)((int)unaff_r7 + 0x4e) = (short)iVar4;
        unaff_r7[5] = uVar6;
      }
      if (uVar2 <= uVar6) goto LAB_0c3f5dd4;
      iVar4 = FUN_0c3f34c4(*(undefined2 *)((int)unaff_r8 + uVar10));
      uVar6 = uVar10 + 2 & 0xffff;
      if (iVar4 == 0) {
LAB_0c3f5aaa:
        unaff_r7[5] = uVar6 + 2;
        uVar10 = uVar6;
      }
      else {
        if ((int)(uVar6 + iVar4) <= (int)uVar2) {
          uVar6 = uVar6 + iVar4 & 0xffff;
          *(short *)(unaff_r7 + 0x15) = (short)iVar4;
          unaff_r7[0x16] = (int)unaff_r8 + (unaff_r7[5] & 0xffff);
          goto LAB_0c3f5aaa;
        }
        FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
        unaff_r7[4] = 0xffffffff;
        unaff_r7[5] = uVar6 + 2;
        uVar10 = uVar6;
      }
    }
    if ((uint)unaff_r7[5] < uVar2) {
      iVar4 = FUN_0c3f34c4(*(undefined2 *)((int)unaff_r8 + uVar6));
      uVar10 = uVar10 + 2 & 0xffff;
      if (iVar4 != 0) {
        if ((int)uVar2 < (int)(uVar10 + iVar4)) {
          FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
          unaff_r7[4] = 0xffffffff;
        }
        else {
          *(short *)(unaff_r7 + 0x17) = (short)iVar4;
          unaff_r7[0x18] = (int)unaff_r8 + (unaff_r7[5] & 0xffff);
          uVar10 = uVar10 + iVar4 & 0xffff;
        }
      }
      if (uVar2 <= uVar10 + 2) goto LAB_0c3f5ac4;
      uVar1 = *(undefined2 *)((int)unaff_r8 + uVar10);
      unaff_r7[5] = uVar10 + 2;
      iVar4 = FUN_0c3f34c4(uVar1);
      uVar10 = unaff_r7[5] & 0xffff;
      if (iVar4 == 0) {
LAB_0c3f5fc4:
        uVar6 = uVar10 + 2;
        unaff_r7[5] = uVar10;
        if (uVar6 < uVar2) {
LAB_0c3f5fd2:
          unaff_r7[3] = uVar6;
          uVar1 = FUN_0c3f34c4(*(undefined2 *)((int)unaff_r8 + unaff_r7[5]));
          *(undefined2 *)(unaff_r7 + 0x1b) = uVar1;
          if ((unaff_r7[3] & 0xffff) + 2 < uVar2) {
            iVar4 = FUN_0c3f34c4(*(undefined2 *)((int)unaff_r8 + (unaff_r7[3] & 0xffff)));
            uVar10 = uVar10 + 4 & 0xffff;
            if (iVar4 != 0) {
              if ((int)uVar2 < (int)(uVar10 + iVar4)) {
                FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
                unaff_r7[4] = 0xffffffff;
              }
              else {
                *(short *)((int)unaff_r7 + 0x6e) = (short)iVar4;
                unaff_r7[0x1c] = (int)unaff_r8 + uVar10;
                uVar10 = uVar10 + iVar4 & 0xffff;
              }
            }
          }
          else {
            uVar10 = uVar10 + 2 & 0xffff;
            FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
          }
          if (uVar2 <= uVar10 + 2) goto LAB_0c3f5ac4;
          uVar1 = *(undefined2 *)((int)unaff_r8 + uVar10);
          unaff_r7[5] = uVar10 + 2;
          iVar4 = FUN_0c3f34c4(uVar1);
          if (iVar4 != 0) {
            if ((int)uVar2 < (int)(iVar4 + (unaff_r7[5] & 0xffff))) {
              FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
              goto LAB_0c3f5da8;
            }
            *(short *)(unaff_r7 + 0x1d) = (short)iVar4;
            unaff_r7[0x1e] = (int)unaff_r8 + (unaff_r7[5] & 0xffff);
          }
        }
        goto LAB_0c3f5ace;
      }
      unaff_r7[5] = uVar10;
      if ((int)(uVar10 + iVar4) <= (int)uVar2) {
        *(short *)(unaff_r7 + 0x19) = (short)iVar4;
        unaff_r7[0x1a] = unaff_r7[5] + (int)unaff_r8;
        uVar10 = uVar10 + iVar4 & 0xffff;
        goto LAB_0c3f5fc4;
      }
      FUN_0c5ed170(1,0x2cb85568,0x2cd18cbc);
      uVar6 = unaff_r7[5] + 2;
      if (uVar6 < uVar2) {
        unaff_r7[4] = 0xffffffff;
        goto LAB_0c3f5fd2;
      }
      goto LAB_0c3f5da8;
    }
    FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
LAB_0c3f5ac4:
    FUN_0c5ed170(1,0x2cb85550,0x2cd18cbc);
LAB_0c3f5ace:
    if (unaff_r7[4] != 0) goto LAB_0c3f5da8;
    pcVar8 = *(code **)(unaff_r4 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x36) = 1;
    *(undefined2 *)(unaff_r7 + 0x37) = 1;
    *(undefined1 *)((int)unaff_r7 + 0xdb) = unaff_r11;
    iVar4 = (*pcVar8)();
    if (iVar4 != 0) {
      unaff_r6 = 2;
    }
  }
  FUN_0c5ed170(3,0x2cb85584,0x2cd18cac,1);
  uVar9 = *(short *)(unaff_r7 + 0x37) + 6;
  if (0x207 < uVar9) {
    FUN_0c5ed170(1,0x2cb855a0,0x2cd18cac);
    uVar3 = 2;
    goto LAB_0c3f5992;
  }
  *(undefined1 *)((int)unaff_r7 + 0xde) = unaff_r6;
  uVar1 = FUN_0c3f34c4(*(short *)(unaff_r7 + 0x37) + 3);
  *(undefined2 *)((int)unaff_r7 + 0xd9) = uVar1;
  uVar1 = FUN_0c3f34c4(*(undefined2 *)(unaff_r7 + 0x37));
  *(undefined2 *)(unaff_r7 + 0x37) = uVar1;
  if (unaff_r4 == 0) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18ce0);
LAB_0c3f61e8:
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *unaff_r5;
    uVar5 = unaff_r5[1];
    unaff_r7[7] = uVar3;
    unaff_r7[8] = uVar5;
    *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r5 + 2);
    puVar7 = *(undefined4 **)(unaff_r4 + 8);
    *puVar7 = uVar3;
    puVar7[1] = uVar5;
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    *(undefined1 *)((int)puVar7 + 10) = unaff_r6;
    *(undefined2 *)(puVar7 + 2) = uVar1;
    if (uVar9 != 0) {
      if (*(char *)(unaff_r7 + 7) == '\0') {
        func_0x0c4c8db0(*(int *)(unaff_r4 + 8) + 0xb,unaff_r7 + 0x36,uVar9);
      }
      else {
        iVar4 = (**(code **)(unaff_r4 + 0x18))();
        if (iVar4 < 1) {
          FUN_0c5ed170(1,0x2cb855bc,0x2cd18ce0,iVar4);
          goto LAB_0c3f61e8;
        }
      }
    }
    uVar3 = (**(code **)(unaff_r4 + 0xc))();
  }
LAB_0c3f5992:
  if (unaff_r8 != (undefined2 *)0x0) {
    aod_alarm_cb();
  }
  return uVar3;
}


