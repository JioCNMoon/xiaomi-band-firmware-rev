// FUN_0c4f019c @ 0xc4f019c  (thumb)

void FUN_0c4f019c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uStack_a8;
  undefined1 uStack_a6;
  undefined1 auStack_68 [68];
  
  if (param_1 != 0) {
    func_0x0c4c91b0(param_1,0x10);
  }
  FUN_0c981584(0xf0020,0);
  uVar7 = *(undefined4 *)(param_2 + 0x30);
  uVar1 = FUN_0c99fd64(param_1);
  uVar2 = Keyboard(0x2010cde4);
  FUN_0c99fdf8(uVar1,uVar2,0x2cbb8a38,uVar7);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c9188(uVar1,2,0,0xb);
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  uVar2 = Keyboard(0x2010cd9c);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c9188(uVar1,1,0x10,0x41);
  uVar8 = *(uint *)(param_2 + 0x34) % 0xe10;
  uVar9 = uVar8 % 0x3c;
  func_0x0c4c8d60(uVar1,0x2cbbd150,*(uint *)(param_2 + 0x34) / 0xe10,uVar8 / 0x3c,uVar9);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar2,0x130);
  FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar2,0x999999,0);
  func_0x0c4c8bf8(uVar2,3);
  uVar7 = FUN_0c125c38(0x2cbb3ff0);
  func_0x0c4c9490(uVar2,uVar7);
  func_0x0c4c9188(uVar2,1,0x10,0x90);
  uVar2 = func_0x0c4c8f30(param_1);
  uVar7 = Keyboard(0x2010cd9c);
  func_0x0c4c8e78(uVar2,uVar7,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c9188(uVar2,1,0x10,0xc5);
  uVar7 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar7,0x130);
  FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar7,0x999999,0);
  func_0x0c4c8bf8(uVar7,3);
  func_0x0c4c9188(uVar7,1,0x10,0x114);
  uVar3 = func_0x0c4c8f30(param_1);
  uVar4 = Keyboard(0x2010cd9c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c9188(uVar3,1,0x10,0x149);
  uVar4 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar4,0x999999,0);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c9188(uVar4,1,0x10,0x198);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c9188(uVar3,3,0xfffffff0,0x149);
    func_0x0c4c9188(uVar2,3,0xfffffff0,0xc5);
    func_0x0c4c9188(uVar1,3,0xfffffff0,0x41);
  }
  func_0x0c4c8980(&uStack_a8,0,0x40);
  uVar8 = *(uint *)(param_2 + 0x138);
  if (uVar8 < 0x10) {
    if (uVar8 != 0) {
      uVar6 = 1 << (uVar8 & 0xff);
      if ((uVar6 & 0x8050) != 0) {
LAB_0c4f0554:
        if (*(uint *)(param_2 + 0x38) < 1000) {
          uVar1 = FUN_0c125c38(0x2cbbd168);
          func_0x0c4c9490(uVar7,uVar1);
          FUN_0c12a8bc(&uStack_a8,0x40,0x2cb75ab0,*(undefined4 *)(param_2 + 0x38));
        }
        else {
          uVar1 = FUN_0c125c38(0x2cbbd188);
          func_0x0c4c9490(uVar7,uVar1);
          FUN_0c67ddfc((float)*(uint *)(param_2 + 0x38) / 1000.0);
          FUN_0c12a8bc(&uStack_a8,0x40,0x2cc1ff78);
        }
        func_0x0c4c8d60(uVar2,0x2cb417c4,&uStack_a8);
        func_0x0c4c8980(auStack_68,0,0x40);
        FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x48));
        FUN_0c12a8bc(auStack_68,0x40,0x2cc20494);
        func_0x0c4c8d60(uVar3,0x2cb417c4,auStack_68);
        uVar1 = FUN_0c125c38(0x2cbbd1b8);
        func_0x0c4c9490(uVar4,uVar1);
        return;
      }
      if ((uVar6 & 0x2a) != 0) goto LAB_0c4f045c;
      if (uVar8 == 2) {
        if (*(uint *)(param_2 + 0x38) < 1000) {
          uVar1 = FUN_0c125c38(0x2cbbd168);
          func_0x0c4c9490(uVar7,uVar1);
          FUN_0c12a8bc(&uStack_a8,0x40,0x2cb75ab0,*(undefined4 *)(param_2 + 0x38));
        }
        else {
          uVar1 = FUN_0c125c38(0x2cbbd188);
          func_0x0c4c9490(uVar7,uVar1);
          uVar9 = FUN_0c67ddfc((float)*(uint *)(param_2 + 0x38) / 1000.0);
          FUN_0c12a8bc(&uStack_a8,0x40,0x2cc1ff78);
        }
        func_0x0c4c8d60(uVar2,0x2cb417c4,&uStack_a8);
        func_0x0c4c8980(auStack_68,0,0x40);
        FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,*(undefined4 *)(param_2 + 0x4c),uVar9);
        func_0x0c4c8d60(uVar3,0x2cb417c4,auStack_68);
        uVar1 = FUN_0c125c38(0x2cbb3448);
        func_0x0c4c9490(uVar4,uVar1);
        return;
      }
    }
  }
  else {
    if (uVar8 == 0xd0) {
LAB_0c4f045c:
      if (*(uint *)(param_2 + 0x38) < 1000) {
        uVar1 = FUN_0c125c38(0x2cbbd168);
        func_0x0c4c9490(uVar7,uVar1);
        FUN_0c12a8bc(&uStack_a8,0x40,0x2cb75ab0,*(undefined4 *)(param_2 + 0x38));
      }
      else {
        uVar1 = FUN_0c125c38(0x2cbbd188);
        func_0x0c4c9490(uVar7,uVar1);
        uVar9 = FUN_0c67ddfc((float)*(uint *)(param_2 + 0x38) / 1000.0);
        FUN_0c12a8bc(&uStack_a8,0x40,0x2cc1ff78);
      }
      func_0x0c4c8d60(uVar2,0x2cb417c4,&uStack_a8);
      func_0x0c4c8d60(uVar3,0x2cbbd1a4,*(ushort *)(param_2 + 0x3c) / 0x3c,
                      (uint)*(ushort *)(param_2 + 0x3c) % 0x3c,uVar9);
      uVar1 = FUN_0c125c38(0x2cbb4180);
      func_0x0c4c9490(uVar4,uVar1);
      return;
    }
    if (uVar8 == 0x2c6) goto LAB_0c4f0554;
  }
  uVar1 = FUN_0c125c38(0x2cbbd1cc);
  func_0x0c4c9490(uVar7,uVar1);
  if (*(int *)(param_2 + 0x44) == 0) {
    uStack_a8 = (undefined2)uRam2cb2de68;
    uStack_a6 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
  }
  else {
    FUN_0c12a8bc(&uStack_a8,0x40,0x2cb75ab0);
  }
  func_0x0c4c8d60(uVar2,0x2cb417c4,&uStack_a8);
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,
     (uint)(0.0 < *(float *)(param_2 + 0x40)) * (int)*(float *)(param_2 + 0x40));
  func_0x0c4c8d60(uVar3,0x2cb417c4,auStack_68);
  uVar1 = FUN_0c125c38(0x2cbbd1e4);
  func_0x0c4c9490(uVar4,uVar1);
  return;
}


