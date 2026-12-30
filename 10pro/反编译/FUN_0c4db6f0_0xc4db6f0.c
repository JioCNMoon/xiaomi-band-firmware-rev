// FUN_0c4db6f0 @ 0xc4db6f0  (thumb)

void FUN_0c4db6f0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_60 [68];
  
  uVar10 = FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbb94f0,0x2cb7aa24,0x2cd2a264,uVar10);
  sVar1 = FUN_0c4ba58c(5);
  if (sVar1 == 8) {
    iVar2 = FUN_0c4df7b8(0x11);
    uVar3 = FUN_0c4df7f8(0x11);
    uVar3 = uVar3 & 0xff;
    iVar4 = FUN_0c4d595c(1);
    if (uVar3 == 0) {
      return;
    }
  }
  else {
    iVar2 = FUN_0c4df7b8(0x10);
    uVar3 = FUN_0c4df7f8(0x10);
    uVar3 = uVar3 & 0xff;
    iVar4 = FUN_0c4d595c(0);
    if (uVar3 == 0) goto FUN_0c4db77c;
  }
  iVar8 = iVar2;
  do {
    *(uint *)(iVar4 + 4) = (uint)*(ushort *)(iVar8 + 0x14);
    iVar9 = iVar8 + 0x1c;
    FUN_0c4da5d0(param_1,iVar8,iVar4);
    iVar4 = iVar4 + 0xc;
    iVar8 = iVar9;
  } while (iVar9 != iVar2 + 0x1c + (uVar3 - 1 & 0xffff) * 0x1c);
  if (sVar1 == 8) {
    return;
  }
FUN_0c4db77c:
  uVar5 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar5,0x2010ce5c,0x99,0);
  uVar6 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c9188(uVar5,5,0,0xffffffba);
  iVar2 = message_center_impl();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbb9530,0x2cb7aa24,0x2cd2a264);
  }
  else {
    uRam20114b6c = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uRam20114b6c,0x2010cf10,0xff,0);
    func_0x0c4c9188(uRam20114b6c,5,0,0xffffffe4);
    func_0x0c4c8420(uRam20114b6c,0x130);
    func_0x0c4c8bf8(uRam20114b6c,3);
    func_0x0c4c8830(uRam20114b6c,2,0);
    uVar5 = FUN_0c4f5ab4(*(undefined1 *)(iVar2 + 0x10),1);
    uVar6 = FUN_0c4f5ab4(*(undefined1 *)(iVar2 + 0x12),0);
    func_0x0c4c8980(auStack_60,0,0x40);
    uVar7 = FUN_0c125c54(uRam2cd27690,uRam2cd27694,uVar6);
    FUN_0c12a8bc(auStack_60,0x3f,uVar7,uVar5,uVar6);
    func_0x0c4c9490(uRam20114b6c,auStack_60);
    func_0x0c4c9160(uRam20114b6c,0);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9160(uRam20114b6c,1,0);
      __proto__(uRam20114b6c);
      return;
    }
  }
  return;
}


