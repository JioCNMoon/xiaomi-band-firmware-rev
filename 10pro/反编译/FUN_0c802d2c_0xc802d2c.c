// FUN_0c802d2c @ 0xc802d2c  (thumb)

undefined4 FUN_0c802d2c(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r5;
  undefined4 unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_ZR;
  undefined8 uVar8;
  
code_r0x0c802d2c:
  if (in_ZR == '\0') goto LAB_0c802fca;
  do {
    *(undefined1 *)(unaff_r10 + param_3) = 0;
    iVar4 = FUN_0c83996c(*(undefined4 *)(unaff_r9 + 0x100),unaff_r7 + 0xc,unaff_r7 + 0xf,unaff_r7[3]
                        );
    if (iVar4 == 0) {
      if ((int)((uint)(byte)unaff_r7[0xf] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0xc] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      }
LAB_0c802ee2:
      if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
      goto LAB_0c802c5c;
    }
    unaff_r7[0x12] = 0;
    FUN_0c7ff970(unaff_r7 + 0x15,unaff_r7 + 0x12,unaff_r7[4]);
    if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
    }
    uVar5 = unaff_r7[0x16];
    uVar6 = unaff_r7[0x17];
    uVar2 = unaff_r7[0x12];
    *unaff_r8 = unaff_r7[0x15];
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar6;
    if ((int)((uint)(byte)uVar2 << 0x1f) < 0) {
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
    uVar2 = FUN_0c8027f0();
    if (uVar2 == 0) {
      FUN_0c85475c(1,0x2cc9aa18,0x2cc9a888,0x1aa);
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
    unaff_r7[0x12] = uVar2;
    piVar3 = *(int **)(unaff_r7[0x25] + 0x10);
    unaff_r7[0x15] = unaff_r5;
    if (piVar3 != (int *)0x0) {
      if (*(code **)(*piVar3 + 0x18) == (code *)&UNK_0c8bf1bd) {
        uVar7 = *(undefined4 *)(piVar3[1] + 8);
        *(uint *)(uVar2 + 0x2c) = *(uint *)(uVar2 + 0x2c) & 0xfffff0ff | 0x200;
        FUN_0c7f8370();
        uVar8 = FUN_0c7d62a8(0,3);
        if ((int)uVar8 == 0) {
          uVar8 = common_settings_ecb(uVar7,(int)((ulonglong)uVar8 >> 0x20),0,3);
          uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
          FUN_0c7f970c(uVar2,uVar7,(int)uVar8,uVar7);
        }
      }
      else {
        (**(code **)(*piVar3 + 0x18))(piVar3,unaff_r7 + 0x12,unaff_r7 + 0x15);
      }
      goto LAB_0c802c50;
    }
LAB_0c802f10:
    do {
      heapcheck();
      uVar5 = *(uint *)(unaff_r5 + 0x50);
      uVar2 = *(uint *)(unaff_r5 + 0x54);
      if (uVar5 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)(uVar5 << 1);
        uVar6 = (int)unaff_r7 + 0x25;
      }
      else {
        unaff_r7[2] = uVar2;
        if (0xffffffef < uVar5) goto LAB_0c802f10;
        uVar2 = uVar5 + 0x10 & 0xfffffff0;
        unaff_r7[4] = uVar2;
        uVar6 = FUN_0c689664(uVar2);
        uVar2 = unaff_r7[2];
        unaff_r7[9] = unaff_r7[4] | 1;
        unaff_r7[10] = uVar5;
        unaff_r7[0xb] = uVar6;
      }
      func_0x0c4c7d80(uVar6,uVar2,uVar5 + 1);
      unaff_r7[4] = (uint)(unaff_r7 + 9);
      param_2 = FUN_0c15d314(unaff_r7 + 9,0x2f,0);
      iVar4 = FUN_0c15d7d4(unaff_r7[4],0x2f,0xffffffff);
      unaff_r6 = extraout_r1;
      if ((param_2 == 0xffffffff) || (iVar4 == -1)) {
        FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a888,0x196);
        goto LAB_0c802ee2;
      }
      bVar1 = (byte)unaff_r7[9];
      unaff_r7[2] = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar2 = (uint)(bVar1 >> 1);
        if (param_2 <= bVar1 >> 1) {
          uVar2 = param_2;
        }
        unaff_r7[1] = (int)unaff_r7 + 0x25;
      }
      else {
        uVar2 = unaff_r7[10];
        if (param_2 <= unaff_r7[10]) {
          uVar2 = param_2;
        }
        unaff_r7[1] = unaff_r7[0xb];
        if (0xffffffef < uVar2) goto LAB_0c802f10;
      }
      if (uVar2 < 0xb) {
        *(char *)(unaff_r7 + 0xc) = (char)(uVar2 << 1);
        uVar5 = (int)unaff_r7 + 0x31;
        if (uVar2 != 0) goto LAB_0c803004;
      }
      else {
        uVar5 = uVar2 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar2;
        unaff_r7[2] = uVar5;
        uVar5 = FUN_0c689664(uVar5);
        uVar2 = *unaff_r7;
        unaff_r7[0xc] = unaff_r7[2] | 1;
        unaff_r7[0xd] = uVar2;
        unaff_r7[2] = (byte)unaff_r7[9] & 1;
        unaff_r7[0xe] = uVar5;
LAB_0c803004:
        uVar6 = unaff_r7[1];
        unaff_r7[1] = uVar2;
        uVar5 = func_0x0c4c7d80(uVar5,uVar6);
        uVar2 = unaff_r7[1];
      }
      *(undefined1 *)(uVar5 + uVar2) = 0;
      param_2 = param_2 + 1;
      if (unaff_r7[2] == 0) {
        param_3 = (uint)(byte)((byte)unaff_r7[9] >> 1);
        if ((byte)((byte)unaff_r7[9] >> 1) < param_2) goto LAB_0c802f10;
        param_4 = (int)unaff_r7 + 0x25;
      }
      else {
        param_3 = unaff_r7[10];
        if (param_3 < param_2) goto LAB_0c802f10;
        param_4 = unaff_r7[0xb];
      }
      param_3 = param_3 - param_2;
    } while (0xffffffef < param_3);
    if (param_3 < 0xb) break;
    uVar2 = param_3 + 0x10 & 0xfffffff0;
    *unaff_r7 = param_4;
    unaff_r7[1] = param_2;
    unaff_r7[2] = param_3;
    unaff_r10 = FUN_0c689664(uVar2);
    param_4 = *unaff_r7;
    param_2 = unaff_r7[1];
    unaff_r7[0xf] = uVar2 | 1;
    param_3 = unaff_r7[2];
    unaff_r7[0x10] = param_3;
    unaff_r7[0x11] = unaff_r10;
LAB_0c802fca:
    unaff_r7[2] = param_3;
    func_0x0c4c7d80(unaff_r10,param_2 + param_4);
    param_3 = unaff_r7[2];
  } while( true );
  *(char *)(unaff_r7 + 0xf) = (char)param_3 * '\x02';
  unaff_r10 = (int)unaff_r7 + 0x3d;
  in_ZR = param_3 == 0;
  goto code_r0x0c802d2c;
}


