//  @ 0xc0634fc  (thumb)

undefined4 FUN_0c0634fc(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_28;
  undefined1 uStack_27;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  iVar1 = param_1;
  if (param_1 != 0) goto LAB_0c063518;
  uVar2 = 0x5ff;
code_r0x0c063512:
  iVar1 = func_0x0c064b8a(0x2c5e273e,uVar2,0);
LAB_0c063518:
  FUN_0c05f650(iVar1,1);
  func_0x0c06b0e8(6,0x2c5e2ba5,param_2);
  switch(param_2) {
  case 0x3107:
    uStack_24 = uStack_24 & 0xffffff00;
    uVar2 = FUN_0c05f528(param_1,0x11,&uStack_24,1);
    *param_3 = (undefined1)uStack_24;
    break;
  default:
    func_0x0c06b0e8(3,0x2c5e2c73,param_2);
    uVar2 = 0xffffffea;
    break;
  case 0x310d:
    iVar1 = 4;
    while( true ) {
      FUN_0c05f5fc(param_1,1,0x14);
      FUN_0c05f5fc(param_1,0x11,0x38);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xc300);
      FUN_0c05f590(param_1,0x1f,&uStack_24,2);
      FUN_0c05f590(param_1,0x21,&uStack_24,2);
      FUN_0c05f5fc(param_1,0x13,0);
      FUN_0c05f5fc(param_1,0x14,0x83);
      FUN_0c05f5fc(param_1,0x70,1);
      FUN_0c05f5fc(param_1,0x71,0xf);
      FUN_0c05f5fc(param_1,0x84,0xc);
      FUN_0c06194c(param_1,1);
      func_0x0c06e82c(150000);
      FUN_0c06194c(param_1,0);
      FUN_0c05f5fc(param_1,0x84,8);
      FUN_0c05f5fc(param_1,1,4);
      FUN_0c05f5fc(param_1,0x1a,0x20);
      FUN_0c05f5fc(param_1,0x1b,0x20);
      FUN_0c05f5fc(param_1,0x1c,0x20);
      FUN_0c05f5fc(param_1,0x13,0x30);
      FUN_0c05f5fc(param_1,0x70,1);
      FUN_0c06194c(param_1,1);
      func_0x0c06e82c(5000);
      FUN_0c06194c(param_1,0);
      FUN_0c05f528(param_1,0x4a,&uStack_24,2);
      FUN_0c05f5fc(param_1,0x70,0);
      *(uint *)(param_1 + 0x30) = (uStack_24 & 0xff) << 8 | uStack_24 >> 8 & 0xff;
      func_0x0c06b0e8(6,0x2c5e2c29);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      uVar3 = (1000000000U / (uint)(*(int *)(param_1 + 0x30) * 0x5000)) * 10;
      *(short *)(param_1 + 0x2e) = (short)uVar3;
      if (((uVar3 & 0xffff) - 0x915 < 0x15f) || (iVar1 = iVar1 + -1, iVar1 == 0)) break;
      func_0x0c06b0e8(6,0x2c5e2c15);
      func_0x0c06e82c(200000);
    }
    func_0x0c06b0e8(6,0x2c5e2c45,1);
    *param_3 = *(undefined1 *)(param_1 + 0x2c);
    param_3[1] = (char)((ushort)*(undefined2 *)(param_1 + 0x2e) >> 8);
    param_3[2] = (char)*(undefined2 *)(param_1 + 0x2e);
  case 0x310e:
code_r0x0c0635cc:
    uVar2 = 0;
    break;
  case 0x310f:
    param_2 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    if (param_3 == (undefined1 *)0x0) goto code_r0x0c063554;
    func_0x0c0674b4(param_3,0x2c6e37ce,&uStack_24,&iStack_20,&uStack_1c);
    uVar4 = uStack_24 & 0xff;
    uVar3 = (uStack_1c | iStack_20 << 8) & 0xffff;
    func_0x0c06b0e8(6,0x2c5e2bc2,uVar4,uVar3);
    if (uVar4 == 1) {
      uVar3 = 1000000000 / ((uVar3 / 10) * 0x5000);
      param_2 = (uVar3 << 0x10) >> 0x18;
      uStack_27 = (undefined1)uVar3;
    }
    else {
      uStack_27 = 0xc3;
    }
    uStack_28 = (undefined1)param_2;
    func_0x0c06b0e8(6,0x2c5e2be8);
    FUN_0c05f590(param_1,0x1f,&uStack_28,2);
    FUN_0c05f590(param_1,0x21,&uStack_28,2);
    goto code_r0x0c0635cc;
  }
  FUN_0c05f650(param_1,0);
  return uVar2;
code_r0x0c063554:
  uVar2 = 0x306;
  goto code_r0x0c063512;
}


