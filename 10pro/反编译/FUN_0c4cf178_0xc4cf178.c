// FUN_0c4cf178 @ 0xc4cf178  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cf178(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar2 = FUN_0c4caffc(param_1,uVar2);
  uVar3 = FUN_0c4cb0c4();
  func_0x0c4c84c8(param_1,0);
  uVar4 = FUN_0c9a7244(uVar2);
  FUN_0c9a7288(uVar4,2);
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c9188(uVar4,2,0,0x38);
  func_0x0c4c83f8(uVar4,0);
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0x70,0);
  func_0x0c4c8248(uVar4,0xc,0);
  func_0x0c4c7b20(uVar4,1);
  func_0x0c4c93b0(uVar4,0,2);
  uRam2011496c = uVar4;
  uVar5 = (**(code **)(iRam200eb658 + 0x24))(0xf);
  FUN_0c4cb028(uVar2,uVar3,uVar5);
  for (iVar6 = func_0x0c4c9050(0x200d5018); iVar6 != 0; iVar6 = func_0x0c4c8810(0x200d5018,iVar6)) {
    while (iVar8 = func_0x0c4c81e0(uVar4,0), iVar8 != 0) {
      func_0x0c4c8960(iVar8,2);
      func_0x0c4c8628(iVar8,0x138,0x200007d1);
      func_0x0c4c83f8(iVar8,0xff,0);
      uStack_40 = uStack_40 & 0xff000000;
      func_0x0c4c8cb8(iVar8,uStack_40,0);
      func_0x0c4c8900(iVar8,0xff,0);
      func_0x0c4c8770(iVar8,0,0);
      func_0x0c4c89c0(iVar8,0,0);
      func_0x0c4c7c60(iVar8,0,0);
      func_0x0c4c80a0(iVar8,0,0);
      func_0x0c4c93c0(iVar8,0,0);
      func_0x0c4c8500(iVar8,0,0);
      func_0x0c4c9188(iVar8,9,0,0);
      func_0x0c4c9520(&uStack_38,0,0x10);
      uVar2 = FUN_0c4cde84(*(undefined4 *)(iVar6 + 8));
      func_0x0c4c89d0(&uStack_38,uVar2,0x10);
      uVar2 = uStack_38;
      uVar3 = FUN_0c125c38(uStack_34);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar6 + 8);
      uVar5 = func_0x0c4c8d58(iVar8,0);
      uVar9 = func_0x0c4c8d58(iVar8,0);
      if ((*(byte *)(iVar6 + 0x11) & 0x3e) == 0) {
        uVar12 = 0x2cbb6eb0;
      }
      else {
        uVar12 = 0x2cbb6e84;
      }
      func_0x0c4c7fa0(uVar5,uVar12);
      iVar10 = func_0x0c4c8df0(0x200d5018);
      if (iVar10 == 1) {
        uVar12 = 0x2cbb6edc;
      }
      else {
        uVar12 = 0x2cbb6f08;
      }
      func_0x0c4c7fa0(uVar9,uVar12);
      func_0x0c4c83f0(uVar5,&UNK_0c58f76d,4,2);
      func_0x0c4c83f0(uVar9,&UNK_0c58f76d,4,1);
      func_0x0c4c8960(uVar5,2);
      func_0x0c4c8960(uVar9,2);
      cVar1 = func_0x0c4c9448(uVar4,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c4c8ef0(uVar5,iVar8,3,0,0);
        func_0x0c4c8ef0(uVar9,iVar8,1,0,0);
      }
      else {
        func_0x0c4c8ef0(uVar5,iVar8,1,0,0);
        func_0x0c4c8ef0(uVar9,iVar8,3,0,0);
      }
      uVar2 = FUN_0c4ce424(uVar2,0x40);
      FUN_0c4cd64c(1);
      iVar10 = FUN_0c4ce990(iVar8,uVar2,uVar3,0,0,&UNK_0c58f131,0);
      func_0x0c4c9188(iVar10,2,0,0xc);
      iVar7 = FUN_0c3fb858();
      if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
        func_0x0c4c8628(*(undefined4 *)(iVar10 + 0x38),*(int *)(iVar10 + 0x44) + -0x50,0x200007d1);
        func_0x0c4c8628(*(undefined4 *)(iVar10 + 0x3c),*(int *)(iVar10 + 0x44) + -0x50,0x200007d1);
        iVar7 = *(int *)(iVar10 + 0x3c);
        if (iVar7 != 0) {
          iVar11 = FUN_0c3fb858();
          if (iVar11 == 9) {
            func_0x0c4c8090(iVar7);
            iVar11 = func_0x0c4c9448(iVar7,0,0x5a);
            if (iVar11 == 0) {
              func_0x0c4c79b0(iVar7);
              uVar13 = FUN_0c67ddd8();
              _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x33333333,0x3ff33333);
            }
            else {
              uVar2 = func_0x0c4c79b0(iVar7);
              uVar13 = FUN_0c67ddd8(*(undefined4 *)(iVar11 + 0xc));
              uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x9999999a,
                                        0x3fc99999);
              uVar14 = FUN_0c67ddd8(uVar2);
              fusion_center_subscribe_all
                        ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                         (int)((ulonglong)uVar14 >> 0x20));
            }
            uVar2 = FUN_0c67e40c();
            func_0x0c4c80e8(iVar7,uVar2);
          }
          iVar7 = *(int *)(iVar10 + 0x3c);
        }
        func_0x0c4c8830(iVar7,3,0);
      }
      func_0x0c4c91b0(iVar8,0x10);
      func_0x0c4c8960(iVar8,0x100000);
      iVar10 = func_0x0c4c9578(uVar9);
      if (iVar10 == 0) {
        func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd28e4c,0x2cb349dc);
        iVar10 = func_0x0c4c9578(uVar5);
        if (iVar10 != 0) goto LAB_0c4cf30c;
LAB_0c4cf590:
        func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd28e4c,0x2cb349dc);
      }
      else {
        iVar10 = func_0x0c4c81d8();
        func_0x0c4c9550(uVar9,iVar10 + -1);
        iVar10 = func_0x0c4c9578(uVar5);
        if (iVar10 == 0) goto LAB_0c4cf590;
LAB_0c4cf30c:
        iVar10 = func_0x0c4c81d8();
        func_0x0c4c9550(uVar5,iVar10 + -1);
      }
      func_0x0c4c8318(iVar8,0);
      iVar6 = func_0x0c4c8810(0x200d5018,iVar6);
      if (iVar6 == 0) goto LAB_0c4cf4ee;
    }
    FUN_0c130d20(3,0x2cbb6e6c,0x2cbb6e5c,0x2cd28e64);
  }
LAB_0c4cf4ee:
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c9188(uVar2,5,0);
  func_0x0c4c7fa0(uVar2,_FUN_0c4cf5d8);
  uVar2 = FUN_0c988474(param_1);
  func_0x0c4c8960(uVar2,0x40000);
  func_0x0c4c7ef8(uVar2,0,0x20);
  func_0x0c4c8628(uVar2,0xa0,0x58);
  func_0x0c4c8500(uVar2,100,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x4788ff);
  FUN_0c988510(uVar2,uStack_38);
  FUN_0c9884ec(uVar2,0x2cbb6e30);
  func_0x0c4c9188(uVar2,5,0,0xfffffffc);
  func_0x0c4c83f0(uVar2,&UNK_0c58f76d,4,0);
  return;
}


