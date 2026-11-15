//  @ 0xc335b78  (thumb)

void FUN_0c335b78(undefined1 *param_1,undefined1 *param_2,undefined1 param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar6;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  undefined1 *unaff_r9;
  int unaff_r10;
  undefined1 *unaff_r11;
  int in_r12;
  int in_lr;
  
  do {
    unaff_r11[in_lr] = param_3;
    uVar2 = unaff_r9[1];
    *(int *)(unaff_r7 + 4) = param_4;
    unaff_r11[in_r12] = uVar2;
    func_0x0c4349f0(param_1,param_2,unaff_r5);
    iVar5 = unaff_r5 + 4;
    while( true ) {
      unaff_r11 = unaff_r11 + *(int *)(unaff_r7 + 4) + iVar5;
      unaff_r9 = unaff_r9 + unaff_r5 + 3;
      unaff_r10 = (unaff_r10 - unaff_r5) + -3;
      if (unaff_r10 == 0) {
        func_0x0c31a32e();
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x1b) < 0) {
          func_0x0c31a3da();
        }
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x1a) < 0) {
          func_0x0c31a3da();
        }
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x18) < 0) {
          func_0x0c426acc();
        }
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x17) < 0) {
          func_0x0c31a3da();
        }
        func_0x0c31a3da();
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x16) < 0) {
          func_0x0c426acc();
        }
        if ((int)((uint)*(ushort *)(unaff_r6 + 2) << 0x15) < 0) {
          func_0x0c426acc();
        }
        uVar4 = func_0x0c31a4c0();
        *(undefined4 *)(unaff_r6 + 4) = uVar4;
        *(undefined4 *)(*piRam200d5140 + 0x30) = *(undefined4 *)(*unaff_r4 + 4);
        uVar6 = unaff_r4[1];
        if (uVar6 != 0) {
          uVar1 = *(ushort *)(uVar6 + 2);
          uVar4 = func_0x0c31a446(0x2c6f83b8);
          if (*(int *)(uVar6 + 4) == 0) {
            *(undefined4 *)(uVar6 + 4) = 0xffff;
          }
          func_0x0c426aa0(uVar4,*(undefined4 *)(uVar6 + 4));
          func_0x0c426acc(uVar4,0x205,*(undefined2 *)(uVar6 + 0x10));
          func_0x0c31a3da(uVar4,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
          func_0x0c426acc(uVar4,0x203,*(undefined2 *)(uVar6 + 0xe));
          func_0x0c426acc(uVar4,0x202,*(undefined2 *)(uVar6 + 0xc));
          func_0x0c426acc(uVar4,0x201,*(undefined2 *)(uVar6 + 10));
          func_0x0c426acc(uVar4,0x200,*(undefined2 *)(uVar6 + 8));
          uVar7 = *(ushort *)(uVar6 + 2) & 2;
          if (((*(ushort *)(uVar6 + 2) & 2) != 0) &&
             (uVar7 = (uint)*(ushort *)(uVar6 + 0x12), uVar7 != 0)) {
            func_0x0c426aee(uVar4,10,8,uVar6 + 0x14);
            iVar5 = func_0x0c434888(uVar6 + 0x14);
            uVar7 = iVar5 + 1;
          }
          if (((int)((uint)*(ushort *)(uVar6 + 2) << 0x1f) < 0) && (*(short *)(uVar6 + 0x12) != 0))
          {
            iVar5 = uVar6 + 0x14 + uVar7;
            func_0x0c426aee(uVar4,0xb,8,iVar5);
            iVar5 = func_0x0c434888(iVar5);
            uVar7 = uVar7 + 1 + iVar5;
          }
          if (uVar7 < *(ushort *)(uVar6 + 0x12)) {
            func_0x0c426aee(uVar4,0x101,4,uVar6 + 0x14 + uVar7);
          }
          uVar4 = func_0x0c31a4c0(uVar4);
          *(undefined4 *)(uVar6 + 4) = uVar4;
          *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(unaff_r4[1] + 4);
        }
        piVar3 = piRam200d5140;
        iVar5 = *piRam200d5140;
        uVar1 = *(ushort *)(iVar5 + 6);
        if (unaff_r4[3] == 0) {
          if ((uVar1 & 2) != 0) {
            *(ushort *)(iVar5 + 6) = uVar1 & 0xfffd;
            *unaff_r4 = *(uint *)(*piVar3 + 0x38);
            piVar3 = piRam200d5140;
            unaff_r4[1] = *(uint *)(*piRam200d5140 + 0x3c);
            *(undefined4 *)(*piVar3 + 0x38) = 0;
            *(undefined4 *)(*piVar3 + 0x3c) = 0;
            FUN_0c332d80();
            FUN_0c335954(4);
          }
        }
        else if ((uVar1 & 2) == 0) {
          if (*unaff_r4 == 0) {
            unaff_r4[3] = 0;
          }
          else {
            *(ushort *)(iVar5 + 6) = uVar1 | 2;
            *(uint *)(*piVar3 + 0x38) = *unaff_r4;
            *(uint *)(*piVar3 + 0x3c) = unaff_r4[1];
            *unaff_r4 = uVar1 & 2;
            unaff_r4[1] = uVar1 & 2;
            FUN_0c3329d8();
          }
        }
        piVar3 = piRam200d5140;
        if (*(int *)*piRam200d5140 != 0) {
          *(uint *)(unaff_r7 + 8) = unaff_r4[2];
          *(uint *)(unaff_r7 + 0xc) = unaff_r4[3];
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(*piVar3 + 0x30);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(*piVar3 + 0x34);
          (**(code **)*piVar3)(0xffffffff,0xd,unaff_r7 + 8);
        }
        func_0x0c070790(*unaff_r4);
        func_0x0c070790(unaff_r4[1]);
        func_0x0c070790();
        return;
      }
      unaff_r5 = (uint)(byte)unaff_r9[1] + (uint)(byte)unaff_r9[2] * 0x100 & 0xffff;
      if (unaff_r5 < 0xfc) {
        *unaff_r11 = 0x35;
        unaff_r11[1] = (char)unaff_r5 + '\x04';
        param_4 = 2;
      }
      else {
        *unaff_r11 = 0x36;
        if (unaff_r5 < 0x100) {
          iVar5 = 2;
        }
        else {
          iVar5 = 3;
        }
        iVar5 = iVar5 + unaff_r5 + 2;
        unaff_r11[2] = (char)iVar5;
        param_4 = 3;
        unaff_r11[1] = (char)((uint)iVar5 >> 8);
      }
      unaff_r11[param_4] = 8;
      param_2 = unaff_r9 + 3;
      unaff_r11[param_4 + 1] = *unaff_r9;
      in_lr = param_4 + 2;
      in_r12 = param_4 + 3;
      param_1 = unaff_r11 + param_4 + 4;
      if (unaff_r5 < 0x100) break;
      unaff_r11[in_lr] = 0x26;
      unaff_r11[in_r12] = (char)(unaff_r5 >> 8);
      unaff_r11[param_4 + 4] = (char)unaff_r5;
      *(int *)(unaff_r7 + 4) = param_4;
      func_0x0c4349f0(unaff_r11 + param_4 + 5,param_2,unaff_r5);
      iVar5 = unaff_r5 + 5;
    }
    param_3 = 0x25;
  } while( true );
}


