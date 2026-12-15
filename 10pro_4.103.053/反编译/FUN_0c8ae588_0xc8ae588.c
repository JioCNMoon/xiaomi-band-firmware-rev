// FUN_0c8ae588 @ 0xc8ae588  (thumb)

undefined4 FUN_0c8ae588(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_120 [260];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0ca57fd4(0x100);
  iVar6 = param_1 + 0x40;
  FUN_0ca46938(uVar1,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116f94),iVar6,0x2ccc5dd8);
  iVar2 = FUN_0c9136f0(uVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc46c,uVar1);
    uVar5 = 0xffffffff;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
      func_0x0c596e18(auStack_120,0,0x100);
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116f94),iVar6,
                   0x2ccb23b8);
      iVar2 = FUN_0c9136f0(auStack_120);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc538,auStack_120);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccc5fb4,0x2cc66bd0,0x2cdfc46c,*puVar3);
        uVar5 = 0xfffffffe;
        goto LAB_0c8ae5e2;
      }
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x95);
    if ((int)(uVar4 << 0x1b) < 0) {
      func_0x0c596e18(auStack_120,0,0x100);
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116f94),iVar6,
                   0x2ccc5bf0);
      iVar2 = FUN_0c9136f0(auStack_120);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc524,auStack_120);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccc5fd8,0x2cc66bd0,0x2cdfc46c,*puVar3);
        uVar5 = 0xfffffffd;
        goto LAB_0c8ae5e2;
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x95);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      func_0x0c596e18(auStack_120,0,0x100);
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116f94),iVar6,
                   0x2ccc5ffc);
      iVar2 = FUN_0c9136f0(auStack_120);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc458,auStack_120);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccc6008,0x2cc66bd0,0x2cdfc46c,*puVar3);
        uVar5 = 0xfffffffc;
        goto LAB_0c8ae5e2;
      }
    }
    uVar5 = 0;
  }
LAB_0c8ae5e2:
  FUN_0ca57f88(uVar1);
  return uVar5;
}


