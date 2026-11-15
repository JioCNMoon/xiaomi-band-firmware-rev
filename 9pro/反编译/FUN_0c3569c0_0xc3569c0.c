//  @ 0xc3569c0  (thumb)

void FUN_0c3569c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 *unaff_r7;
  undefined8 uVar3;
  
  if (unaff_r4 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a968,0x1aa);
    func_0x0c064b8a(0x2c70a95b,0x1aa);
    param_2 = extraout_r1;
  }
  iVar2 = *(int *)(unaff_r4 + 0x40);
  unaff_r7[2] = 0;
  unaff_r7[3] = 3;
  if (param_2 == 0) {
    if (-1 < *(int *)(unaff_r4 + 0x44)) {
      if (*(int *)(unaff_r4 + 0x4c) == 5) {
        uVar3 = func_0x0c14e91c(iVar2,*(undefined4 *)(unaff_r4 + 100),
                                *(undefined4 *)(unaff_r4 + 0x50));
      }
      else {
        if (*(int *)(unaff_r4 + 0x4c) != 4) {
          uVar1 = *(undefined4 *)(unaff_r4 + 0x5c);
          unaff_r7[2] = *(undefined4 *)(unaff_r4 + 0x58);
          unaff_r7[3] = uVar1;
          goto LAB_0c356a6e;
        }
        uVar3 = func_0x0c17ade8(iVar2);
      }
      *(undefined8 *)(unaff_r7 + 2) = uVar3;
      goto LAB_0c356a6e;
    }
    uVar3 = func_0x0c14dd6e(iVar2,*(int *)(unaff_r4 + 0x44),0,2);
    *(undefined8 *)(unaff_r7 + 2) = uVar3;
    func_0x0c35e5e0(3,0x2c70a9c1,0x2c70a968,0x1b9);
    FUN_0c3526ce(*(undefined4 *)(unaff_r4 + 0x44));
    func_0x0c35c634(iVar2,extraout_r1_01,unaff_r7[2],unaff_r7[3]);
    *unaff_r7 = unaff_r7[2];
    unaff_r7[1] = unaff_r7[3];
  }
  else {
    uVar3 = func_0x0c14dd6e(iVar2,param_2,0,2);
    *(undefined8 *)(unaff_r7 + 2) = uVar3;
    func_0x0c35e5e0(3,0x2c70a9c1,0x2c70a968,0x1b3);
    FUN_0c3526ce();
    func_0x0c35c634(iVar2,extraout_r1_00,unaff_r7[2],unaff_r7[3]);
    *unaff_r7 = unaff_r7[2];
    unaff_r7[1] = unaff_r7[3];
  }
  uVar1 = func_0x0c090b8c();
  func_0x0c14ea7a(iVar2,uVar1);
  func_0x0c35c634(iVar2,0x2c6d1169,*unaff_r7,unaff_r7[1]);
  unaff_r5 = 1;
LAB_0c356a6e:
  func_0x0c426398(*(undefined4 *)(unaff_r4 + 0x68),unaff_r5,unaff_r7 + 2);
  if (*(int *)(unaff_r4 + 0x4c) != 4) {
    FUN_0c356930(*(undefined4 *)(iVar2 + 0x18));
  }
  return;
}


