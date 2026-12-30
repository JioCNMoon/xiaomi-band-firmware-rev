// FUN_0c802f18 @ 0xc802f18  (thumb)

undefined4 FUN_0c802f18(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r5;
  undefined4 unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint uVar8;
  uint unaff_r10;
  uint uVar9;
  undefined8 uVar10;
  
  do {
    if (10 < unaff_r10) {
      unaff_r7[2] = param_2;
      if (unaff_r10 < 0xfffffff0) {
        uVar4 = unaff_r10 + 0x10 & 0xfffffff0;
        unaff_r7[4] = uVar4;
        uVar4 = FUN_0c689664(uVar4);
        param_2 = unaff_r7[2];
        unaff_r7[9] = unaff_r7[4] | 1;
        unaff_r7[10] = unaff_r10;
        unaff_r7[0xb] = uVar4;
        goto LAB_0c802f2a;
      }
      goto LAB_0c802f10;
    }
    *(char *)(unaff_r7 + 9) = (char)(unaff_r10 << 1);
    uVar4 = (int)unaff_r7 + 0x25;
LAB_0c802f2a:
    func_0x0c4c7d80(uVar4,param_2,unaff_r10 + 1);
    unaff_r7[4] = (uint)(unaff_r7 + 9);
    uVar4 = FUN_0c15d314(unaff_r7 + 9,0x2f,0);
    iVar3 = FUN_0c15d7d4(unaff_r7[4],0x2f,0xffffffff);
    if ((uVar4 == 0xffffffff) || (iVar3 == -1)) {
      FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a888,0x196);
LAB_0c802ee2:
      if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
      goto LAB_0c802c5c;
    }
    bVar1 = (byte)unaff_r7[9];
    unaff_r7[2] = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
      if (uVar4 <= bVar1 >> 1) {
        uVar5 = uVar4;
      }
      unaff_r7[1] = (int)unaff_r7 + 0x25;
    }
    else {
      uVar5 = unaff_r7[10];
      if (uVar4 <= unaff_r7[10]) {
        uVar5 = uVar4;
      }
      unaff_r7[1] = unaff_r7[0xb];
      if (0xffffffef < uVar5) goto LAB_0c802f10;
    }
    if (uVar5 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar5 << 1);
      uVar6 = (int)unaff_r7 + 0x31;
      if (uVar5 != 0) goto LAB_0c803004;
    }
    else {
      uVar6 = uVar5 + 0x10 & 0xfffffff0;
      *unaff_r7 = uVar5;
      unaff_r7[2] = uVar6;
      uVar6 = FUN_0c689664(uVar6);
      uVar5 = *unaff_r7;
      unaff_r7[0xc] = unaff_r7[2] | 1;
      unaff_r7[0xd] = uVar5;
      unaff_r7[2] = (byte)unaff_r7[9] & 1;
      unaff_r7[0xe] = uVar6;
LAB_0c803004:
      uVar8 = unaff_r7[1];
      unaff_r7[1] = uVar5;
      uVar6 = func_0x0c4c7d80(uVar6,uVar8);
      uVar5 = unaff_r7[1];
    }
    *(undefined1 *)(uVar6 + uVar5) = 0;
    uVar4 = uVar4 + 1;
    if (unaff_r7[2] == 0) {
      uVar5 = (uint)(byte)((byte)unaff_r7[9] >> 1);
      if (uVar4 <= (byte)((byte)unaff_r7[9] >> 1)) {
        uVar6 = (int)unaff_r7 + 0x25;
        goto LAB_0c802d10;
      }
    }
    else {
      uVar5 = unaff_r7[10];
      if (uVar4 <= uVar5) {
        uVar6 = unaff_r7[0xb];
LAB_0c802d10:
        uVar5 = uVar5 - uVar4;
        if (uVar5 < 0xfffffff0) {
          if (uVar5 < 0xb) {
            *(char *)(unaff_r7 + 0xf) = (char)uVar5 * '\x02';
            uVar8 = (int)unaff_r7 + 0x3d;
            if (uVar5 != 0) goto LAB_0c802fca;
          }
          else {
            uVar9 = uVar5 + 0x10 & 0xfffffff0;
            *unaff_r7 = uVar6;
            unaff_r7[1] = uVar4;
            unaff_r7[2] = uVar5;
            uVar8 = FUN_0c689664(uVar9);
            uVar6 = *unaff_r7;
            uVar4 = unaff_r7[1];
            unaff_r7[0xf] = uVar9 | 1;
            uVar5 = unaff_r7[2];
            unaff_r7[0x10] = uVar5;
            unaff_r7[0x11] = uVar8;
LAB_0c802fca:
            unaff_r7[2] = uVar5;
            func_0x0c4c7d80(uVar8,uVar4 + uVar6);
            uVar5 = unaff_r7[2];
          }
          *(undefined1 *)(uVar8 + uVar5) = 0;
          iVar3 = FUN_0c83996c(*(undefined4 *)(unaff_r9 + 0x100),unaff_r7 + 0xc,unaff_r7 + 0xf,
                               unaff_r7[3]);
          if (iVar3 == 0) {
            if ((int)((uint)(byte)unaff_r7[0xf] << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
            }
            if ((int)((uint)(byte)unaff_r7[0xc] << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
            }
            goto LAB_0c802ee2;
          }
          unaff_r7[0x12] = 0;
          FUN_0c7ff970(unaff_r7 + 0x15,unaff_r7 + 0x12,unaff_r7[4]);
          if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
          }
          uVar5 = unaff_r7[0x16];
          uVar6 = unaff_r7[0x17];
          uVar4 = unaff_r7[0x12];
          *unaff_r8 = unaff_r7[0x15];
          unaff_r8[1] = uVar5;
          unaff_r8[2] = uVar6;
          if ((int)((uint)(byte)uVar4 << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x14],unaff_r7[0x12] & 0xfffffffe);
          }
          if ((int)((uint)(byte)unaff_r7[0xf] << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
          }
          if ((int)((uint)(byte)unaff_r7[0xc] << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
          }
          if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
          }
          heartrate_measure_cb();
          unaff_r8 = (uint *)0x0;
          unaff_r9 = 3;
          uVar4 = FUN_0c8027f0();
          if (uVar4 == 0) {
            FUN_0c85475c(1,0x2cc9aa18,0x2cc9a888,0x1aa);
            goto LAB_0c802c50;
          }
          unaff_r7[0x12] = uVar4;
          piVar2 = *(int **)(unaff_r7[0x25] + 0x10);
          unaff_r7[0x15] = unaff_r5;
          unaff_r6 = extraout_r1;
          if (piVar2 != (int *)0x0) {
            if (*(code **)(*piVar2 + 0x18) == (code *)&UNK_0c8bf1bd) {
              uVar7 = *(undefined4 *)(piVar2[1] + 8);
              *(uint *)(uVar4 + 0x2c) = *(uint *)(uVar4 + 0x2c) & 0xfffff0ff | 0x200;
              FUN_0c7f8370();
              uVar10 = FUN_0c7d62a8(0,3);
              if ((int)uVar10 == 0) {
                uVar10 = common_settings_ecb(uVar7,(int)((ulonglong)uVar10 >> 0x20),0,3);
                uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
                FUN_0c7f970c(uVar4,uVar7,(int)uVar10,uVar7);
              }
            }
            else {
              (**(code **)(*piVar2 + 0x18))(piVar2,unaff_r7 + 0x12,unaff_r7 + 0x15);
            }
LAB_0c802c50:
            FUN_0c7d63f8();
            unaff_r6 = 1;
LAB_0c802c5c:
            if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
              FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
              return unaff_r6;
            }
            return unaff_r6;
          }
        }
      }
    }
LAB_0c802f10:
    heapcheck();
    unaff_r10 = *(uint *)(unaff_r5 + 0x50);
    param_2 = *(uint *)(unaff_r5 + 0x54);
  } while( true );
}


