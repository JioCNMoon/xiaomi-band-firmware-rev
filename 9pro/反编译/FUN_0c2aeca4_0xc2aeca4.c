//  @ 0xc2aeca4  (thumb)

void FUN_0c2aeca4(uint param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  int unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  
  do {
    iVar6 = (int)(short)((unaff_r6 * param_2) / *(int *)(unaff_r7 + 0x28));
    if (param_2 <= iVar6) {
      iVar6 = param_2;
    }
    sVar1 = (short)iVar6;
    *(short *)(unaff_r4 + param_1 * 4) = *(short *)(unaff_r4 + param_1 * 4) - sVar1;
    sVar3 = (short)param_3 - sVar1;
    *(short *)(*(int *)(unaff_r7 + 0x24) + 2) = (short)param_2 - sVar1;
    param_3 = (int)sVar3;
    do {
      param_1 = param_1 + 1;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 4;
      if (*(uint *)(unaff_r7 + 0x30) <= param_1) {
        iVar6 = unaff_r4 + unaff_r10 * 4;
        sVar1 = *(short *)(iVar6 + 2);
        if (sVar1 < param_3) {
          func_0x0c06b0e8(4,0x2c6d36cd,0x2c6d3585,0x2c6d4aff);
        }
        else {
          sVar5 = 0;
          *(short *)(unaff_r4 + unaff_r10 * 4) = *(short *)(unaff_r4 + unaff_r10 * 4) - sVar3;
          iVar8 = *(int *)(unaff_r7 + 0x34);
          *(short *)(iVar6 + 2) = sVar1 - sVar3;
          for (uVar7 = 0; uVar7 < *(uint *)(unaff_r7 + 0x30); uVar7 = uVar7 + 1) {
            *(short *)(iVar8 + 2) = sVar5;
            sVar5 = *(short *)(unaff_r4 + uVar7 * 4) + sVar5;
            *(short *)(iVar8 + 4) = sVar5;
            sVar5 = sVar5 + 2;
            func_0x0c06b0e8(6,0x2c6d3712,0x2c6d3585,0x2c6d4aff);
            iVar8 = iVar8 + 6;
          }
          sVar3 = *(short *)(unaff_r7 + 4);
          iVar6 = (int)((ulonglong)unaff_d8 >> 0x20) + -6 + *(int *)(unaff_r7 + 0x34);
          if (*(short *)(iVar6 + 4) != sVar3) {
            func_0x0c06b0e8(4,0x2c6d3748,0x2c6d3585,0x2c6d4aff);
            *(short *)(iVar6 + 4) = sVar3;
          }
        }
        func_0x0c1d8498();
        if (*(int *)(unaff_r7 + 0x34) == 0) {
          func_0x0c06b0e8(3,0x2c6d377d,0x2c6d3585,0x2c6d4d87);
          return;
        }
        func_0x0c1c3e7c(unaff_r7 + 0x138);
        func_0x0c1ba83a();
        func_0x0c1c3e7c(unaff_r7 + 0xe8);
        func_0x0c1ba83a();
        func_0x0c1c3e7c(unaff_r7 + 0x98);
        func_0x0c1ba83a();
        if (*(char *)(unaff_r11 + 0x26) == '\x01') {
          *(undefined4 *)(unaff_r7 + 0x13c) = 0xffffffff;
          *(undefined1 *)(unaff_r7 + 0x13b) = 0xff;
          *(undefined4 *)(unaff_r7 + 0xec) = 0xffffffff;
          *(undefined1 *)(unaff_r7 + 0xeb) = 0xff;
        }
        *(short *)(unaff_r7 + 0x3e) = (short)*(undefined4 *)(unaff_r7 + 0x10);
        *(short *)(unaff_r7 + 0x42) = (short)*(undefined4 *)(unaff_r7 + 0x18);
        uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 0x14);
        if (*(int *)(unaff_r7 + 0x30) == 1) {
          *(undefined2 *)(unaff_r7 + 0x3c) = uVar2;
          *(short *)(unaff_r7 + 0x40) = (short)*(undefined4 *)(unaff_r7 + 0x20);
          func_0x0c1c1a90();
LAB_0c2aeb6e:
          func_0x0c1d8498(*(undefined4 *)(unaff_r7 + 0x34));
          return;
        }
        *(undefined2 *)(unaff_r7 + 0x54) = uVar2;
        *(short *)(unaff_r7 + 0x56) = (short)*(undefined4 *)(unaff_r7 + 0x10);
        *(undefined2 *)(unaff_r7 + 0x58) = 0x1fff;
        *(short *)(unaff_r7 + 0x5a) = (short)*(undefined4 *)(unaff_r7 + 0x18);
        *(undefined2 *)(unaff_r7 + 0x4c) = 0xe001;
        *(short *)(unaff_r7 + 0x4e) = (short)*(undefined4 *)(unaff_r7 + 0x10);
        uVar7 = 0;
        *(short *)(unaff_r7 + 0x50) = (short)*(undefined4 *)(unaff_r7 + 0x20);
        *(short *)(unaff_r7 + 0x52) = (short)*(undefined4 *)(unaff_r7 + 0x18);
        func_0x0c1c4b88(unaff_r7 + 0x80,unaff_r7 + 0x54,6,0);
        func_0x0c1c4b88(unaff_r7 + 0x68,unaff_r7 + 0x4c,6,0);
        do {
          if (*(uint *)(unaff_r7 + 0x30) <= uVar7) goto LAB_0c2aeb6e;
          sVar3 = (short)*(undefined4 *)(unaff_r7 + 0x1c);
          *(short *)(unaff_r7 + 0x3c) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 2) + sVar3;
          *(short *)(unaff_r7 + 0x40) = *(short *)(*(int *)(unaff_r7 + 0x2c) + 4) + sVar3;
          if (uVar7 == 0) {
            iVar6 = unaff_r7 + 0x80;
LAB_0c2aee06:
            uVar4 = func_0x0c1c191c(iVar6,0);
            func_0x0c1c1a90();
            func_0x0c1c19b0(uVar4);
          }
          else {
            if (uVar7 == *(uint *)(unaff_r7 + 0xc)) {
              iVar6 = unaff_r7 + 0x68;
              goto LAB_0c2aee06;
            }
            func_0x0c1c1a90();
          }
          uVar7 = uVar7 + 1;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 6;
        } while( true );
      }
      param_2 = (int)*(short *)(*(int *)(unaff_r7 + 0x24) + 2);
    } while (param_2 == 0);
  } while( true );
}


