// FUN_0c4e54e0 @ 0xc4e54e0  (thumb)

void FUN_0c4e54e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_4c [24];
  undefined4 uStack_34;
  
  uVar1 = func_0x0c4c94c0();
  func_0x0c4c8980(auStack_4c,0,0x2c);
  CURLOPT_PROXY(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x18),auStack_4c);
  uVar5 = (uint)*(ushort *)(param_2 + 0x68);
  uVar2 = Keyboard(0x2010cd78);
  uVar3 = Keyboard(0x2010cf10);
  if (uVar5 == 0xb) {
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0x12) || (iVar4 = FUN_0c3fb858(), iVar4 == 8)) {
      func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4342c,uStack_34);
      func_0x0c4c90d8(uVar1,uVar2,0xffffff,0x2cb417c4,auStack_4c);
    }
    else {
      func_0x0c4c90d8(uVar1,uVar2,0xffffff,0x2cb417c4,auStack_4c);
      func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uStack_34);
    }
    goto LAB_0c4e5604;
  }
  func_0x0c4c90d8(uVar1,uVar2,0xffffff,0x2cb417c4,auStack_4c);
  if (uVar5 < 0x2c) {
    if (9 < uVar5) {
      switch(uVar5) {
      case 10:
        uVar2 = FUN_0c125c54(uRam2cd27700,uRam2cd27704,0x14);
        func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uVar2);
        break;
      default:
        goto LAB_0c4e5698;
      case 0xc:
      case 0xd:
        func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uStack_34);
        break;
      case 0x15:
        uVar2 = FUN_0c125c38(0x2cbbb768);
        func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uVar2);
        break;
      case 0x2b:
LAB_0c4e573a:
        uVar2 = FUN_0c125c38(0x2cbbb74c);
        func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uVar2);
      }
      goto LAB_0c4e5604;
    }
  }
  else if (uVar5 < 0x87) {
    if (0x84 < uVar5) {
      uVar2 = FUN_0c125c38(0x2cbb8abc);
      func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb4c0ac,uVar2);
      goto LAB_0c4e5604;
    }
    if (uVar5 - 0x5e < 3) {
      func_0x0c4c90d8(uVar1,uVar3,0xffffff,0x2cb417c4,uStack_34);
      goto LAB_0c4e5604;
    }
  }
  else if (uVar5 == 0x87) goto LAB_0c4e573a;
LAB_0c4e5698:
  func_0x0c4c9160(uVar1,0);
LAB_0c4e5604:
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbbb780);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8420(uVar2,0x128);
  func_0x0c4c8bf8(uVar2,3);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(uVar1,3,0xfffffff0,0x6e);
    func_0x0c4c8ef0(uVar2,uVar1,0xf,0,0);
    return;
  }
  func_0x0c4c9188(uVar1,1,0x10,0x6e);
  func_0x0c4c8ef0(uVar2,uVar1,0xd,0,0);
  return;
}


