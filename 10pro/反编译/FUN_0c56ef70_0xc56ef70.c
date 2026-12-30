// FUN_0c56ef70 @ 0xc56ef70  (thumb)

void FUN_0c56ef70(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int in_r3;
  int iVar7;
  int iVar8;
  int *unaff_r5;
  int unaff_r7;
  
  uVar3 = func_0x0c4c8d58(*(undefined4 *)(in_r3 + 4),0);
  func_0x0c4c7fa0(uVar3,0x2cbdb060);
  func_0x0c4c8ef0(uVar3,*(undefined4 *)(*unaff_r5 + 4),1,4);
  iVar7 = *unaff_r5;
  uVar3 = FUN_0c990c6c(*(undefined4 *)(iVar7 + 4));
  *(undefined4 *)(iVar7 + 0x20) = uVar3;
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8420(*(undefined4 *)(*unaff_r5 + 0x20),0x148);
  }
  iVar8 = *unaff_r5;
  uVar3 = FUN_0c990c6c(*(undefined4 *)(iVar8 + 0x20));
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar8 + 0xf0) = uVar3;
  bVar1 = *(byte *)(iVar7 + 0x13);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xdcc7;
  *(undefined1 *)(unaff_r7 + 0xe) = 0;
  if (bVar1 < 0x1a) {
    uVar3 = FUN_0c125c38(0x2cbdb18c);
    FUN_0c990c88(*(undefined4 *)(*unaff_r5 + 0xf0),0x2cbdb1a0);
  }
  else {
    if (bVar1 < 0x33) {
      uVar3 = FUN_0c125c38(0x2cbdb1d0);
      uVar5 = 0xe50b;
      uVar6 = 0xa3;
      uVar4 = 0x2cbdb1e4;
    }
    else if (bVar1 < 0x51) {
      uVar3 = FUN_0c125c38(0x2cbdb210);
      uVar5 = 0xbb00;
      uVar6 = 0xff;
      uVar4 = 0x2cbdb228;
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbdb258);
      uVar5 = 0x8a05;
      uVar6 = 0xff;
      uVar4 = 0x2cbdb270;
    }
    uVar2 = *(undefined4 *)(*unaff_r5 + 0xf0);
    *(undefined2 *)(unaff_r7 + 0xc) = uVar5;
    *(undefined1 *)(unaff_r7 + 0xe) = uVar6;
    FUN_0c990c88(uVar2,uVar4);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),7,0);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),8,0xffffffc6,0);
  }
  iVar7 = *unaff_r5;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar7 + 0x20));
  *(undefined4 *)(iVar7 + 0xf4) = uVar4;
  FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf4),0x2010d1bc,0xff,0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf4),0);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0xf4),0x2cbbd668,
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + 0x13));
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x14,0);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x11,0);
  }
  func_0x0c4c8a70(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(unaff_r7 + 0xc),0);
  iVar8 = *unaff_r5;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar8 + 0x20));
  iVar7 = *unaff_r5;
  *(undefined4 *)(iVar8 + 0xf8) = uVar4;
  func_0x0c4c9318(*(undefined4 *)(iVar7 + 0xf8),0x8c,0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf8),0x2010cf58,0xff,0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf8),3);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0xf8),uVar3);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x14,10);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x11,
                    0xfffffff6);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x20),2,0,0xf8);
  iVar7 = *unaff_r5;
  uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar7 + 4));
  iVar8 = *unaff_r5;
  *(undefined4 *)(iVar7 + 0xfc) = uVar3;
  FUN_0c3ff898(*(undefined4 *)(iVar8 + 0xfc),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0xfc),2,0);
  uVar4 = *(undefined4 *)(*unaff_r5 + 0xfc);
  uVar3 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xfc),*(undefined4 *)(*unaff_r5 + 0x20),0xe,0);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


