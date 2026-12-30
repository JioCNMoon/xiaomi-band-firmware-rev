// FUN_0c56ef44 @ 0xc56ef44  (thumb)

void FUN_0c56ef44(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r5;
  int iVar4;
  int unaff_r7;
  
  uVar3 = FUN_0c125c38();
  uVar1 = *(undefined4 *)(*unaff_r5 + 0xf0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x8a05;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  FUN_0c990c88(uVar1,0x2cbdb270);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),7,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0xf0),8,0xffffffc6,0);
  }
  iVar2 = *unaff_r5;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 0x20));
  *(undefined4 *)(iVar2 + 0xf4) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf4),0x2010d1bc,0xff,0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf4),0);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r5 + 0xf4),0x2cbbd668,
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + 0x13));
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x14,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(*unaff_r5 + 0xf0),0x11,0);
  }
  func_0x0c4c8a70(*(undefined4 *)(*unaff_r5 + 0xf4),*(undefined4 *)(unaff_r7 + 0xc),0);
  iVar4 = *unaff_r5;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x20));
  iVar2 = *unaff_r5;
  *(undefined4 *)(iVar4 + 0xf8) = uVar1;
  func_0x0c4c9318(*(undefined4 *)(iVar2 + 0xf8),0x8c,0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r5 + 0xf8),0x2010cf58,0xff,0);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r5 + 0xf8),3);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0xf8),uVar3);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x14,10);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xf8),*(undefined4 *)(*unaff_r5 + 0xf4),0x11,
                    0xfffffff6);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 0x20),2,0,0xf8);
  iVar2 = *unaff_r5;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 4));
  iVar4 = *unaff_r5;
  *(undefined4 *)(iVar2 + 0xfc) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(iVar4 + 0xfc),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0xfc),2,0);
  uVar3 = *(undefined4 *)(*unaff_r5 + 0xfc);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xfc),*(undefined4 *)(*unaff_r5 + 0x20),0xe,0);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


