// FUN_0c084bb8 @ 0xc084bb8  (thumb)

undefined4 FUN_0c084bb8(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  byte bVar7;
  int iVar9;
  int iVar10;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_44 [36];
  undefined4 uVar8;
  
  iVar6 = param_1 + 0x14;
  func_0x0c4349c0(iVar6,0,0x224);
  *(undefined2 *)(param_1 + 0x14) = 0x101;
  *(char *)(param_1 + 0x16) = (char)*(undefined4 *)(param_1 + 0x244);
  func_0x0c4349f0(param_1 + 0x18,param_1 + 8,4);
  func_0x0c4349f0(param_1 + 0x30,param_1 + 0x248,*(undefined4 *)(param_1 + 0x244));
  func_0x0c4349c0(*(int *)(param_1 + 0x244) + 0x30 + param_1,0,0x10 - *(int *)(param_1 + 0x244));
  func_0x0c4349f0(param_1 + 0x100,0x2c5ebc79,4);
  *(undefined1 *)(param_1 + 0x104) = 0x35;
  uVar2 = (undefined1)param_3;
  *(undefined1 *)(param_1 + 0x106) = uVar2;
  *(undefined1 *)(param_1 + 0x105) = 1;
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c0669c8(auStack_44,0x20097cf4,0x21,0x80);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  iVar3 = func_0x0c434888(auStack_44);
  if (iVar3 == 0) {
    FUN_0c0669c8(auStack_44,0x2c5ea66d,0x21);
  }
  if (param_3 == 3) {
    *(undefined2 *)(param_1 + 0x1e) = 0;
    iVar3 = func_0x0c434888(auStack_44);
    iVar10 = param_1 + 0x109;
    *(undefined1 *)(param_1 + 0x107) = 0xc;
    *(char *)(param_1 + 0x108) = (char)iVar3;
    func_0x0c4349f0(iVar10,auStack_44,iVar3);
    iVar9 = iVar10 + iVar3;
    *(undefined1 *)(iVar10 + iVar3) = 0x36;
    *(undefined1 *)(iVar9 + 1) = 4;
    func_0x0c4349f0(iVar9 + 2,param_1 + 0x10,4);
    *(undefined1 *)(iVar9 + 6) = 0x32;
    *(undefined1 *)(iVar9 + 7) = 4;
    func_0x0c4349f0(iVar9 + 8,param_1 + 0xc,4);
    bVar7 = (byte)*(undefined4 *)(param_1 + 0x244);
    *(undefined1 *)(iVar9 + 0xc) = 0x3d;
    *(byte *)(iVar9 + 0xd) = bVar7 + 1;
    iVar3 = iVar9 + 0xf;
    *(undefined1 *)(iVar9 + 0xe) = 1;
  }
  else {
    if (param_3 == 4) {
      func_0x0c4349f0(param_1 + 0x20,param_2 + 1,4);
      *(undefined1 *)(param_1 + 0x107) = 0x36;
      *(undefined1 *)(param_1 + 0x108) = uVar2;
      func_0x0c4349f0(param_1 + 0x109,param_2,4);
      uStack_50 = *param_2;
      puVar5 = (undefined1 *)(param_1 + 0x10d);
      goto LAB_0c084cd6;
    }
    if (param_3 != 1) {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar4 = 0x16;
      return 0xffffffff;
    }
    *(undefined2 *)(param_1 + 0x1e) = 0;
    iVar3 = func_0x0c434888(auStack_44);
    iVar9 = param_1 + 0x109;
    *(undefined1 *)(param_1 + 0x107) = 0xc;
    *(char *)(param_1 + 0x108) = (char)iVar3;
    func_0x0c4349f0(iVar9,auStack_44,iVar3);
    *(undefined1 *)(iVar9 + iVar3) = 0x37;
    iVar9 = iVar9 + iVar3;
    *(undefined1 *)(iVar9 + 1) = 3;
    *(undefined1 *)(iVar9 + 3) = 3;
    *(undefined1 *)(iVar9 + 2) = uVar2;
    *(undefined1 *)(iVar9 + 4) = 6;
    uVar8 = *(undefined4 *)(param_1 + 0x244);
    *(undefined1 *)(iVar9 + 5) = 0x3d;
    bVar7 = (byte)uVar8;
    *(byte *)(iVar9 + 6) = bVar7 + 1;
    iVar3 = iVar9 + 8;
    *(undefined1 *)(iVar9 + 7) = uVar2;
  }
  func_0x0c4349f0(iVar3,param_1 + 0x248,(uint)bVar7);
  uStack_50 = 0xffffffff;
  puVar5 = (undefined1 *)(iVar3 + (uint)bVar7);
LAB_0c084cd6:
  *puVar5 = 0xff;
  uStack_54 = 0x43000002;
  uVar8 = FUN_0c454afc(*(undefined4 *)(param_1 + 4),iVar6,puVar5 + (1 - iVar6),&uStack_54);
  return uVar8;
}


