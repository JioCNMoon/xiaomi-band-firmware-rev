// FUN_0c3d58e8 @ 0xc3d58e8  (thumb)

void FUN_0c3d58e8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_68 [68];
  
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb4c494,0x2cb7e7b4,0x2cb7ea20);
  uVar8 = FUN_0c110a98(auStack_68,0x401);
  iVar5 = (int)uVar8;
  if (iVar5 < 0) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7e980,0x2cb7e4f0,*puVar1);
    return;
  }
  iVar7 = 0;
  FUN_0c110524(iVar5,(int)((ulonglong)uVar8 >> 0x20),0,0,0);
  FUN_0c11129c(iVar5,param_1 + 0xa0,0xb0);
  FUN_0c0f9e48(iVar5);
  puVar1 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb7e99c,0x2cb7e4f0,*puVar1);
  uVar4 = *(uint *)(param_1 + 0x148);
  uVar3 = *(uint *)(param_1 + 0x14c);
  if (uVar4 != 0 || uVar3 != 0) {
    FUN_0c36f560();
    uVar8 = FUN_0c36f580();
    uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
    if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)((uint)uVar8 <= uVar4)) {
      uVar6 = *(uint *)(param_1 + 0x148);
      uVar4 = *(uint *)(param_1 + 0x14c);
      FUN_0c36f560();
      uVar8 = FUN_0c36f580();
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)((uint)uVar8 <= uVar6)) {
        uVar6 = *(uint *)(param_1 + 0x148);
        uVar4 = *(uint *)(param_1 + 0x14c);
        FUN_0c36f560();
        lVar9 = FUN_0c36f580();
        uVar3 = (uint)((ulonglong)(lVar9 + 0x15180) >> 0x20);
        if (uVar4 <= uVar3 && (uint)((uint)(lVar9 + 0x15180) <= uVar6) <= uVar4 - uVar3) {
          FUN_0c130d20(6,0x2cb7e9d4,0x2cb7e4f0);
          return;
        }
      }
      FUN_0c130d20(3,0x2cb7e9e8,0x2cb7e4f0);
      return;
    }
    FUN_0c36f560();
    lVar9 = FUN_0c36f580();
    lVar9 = lVar9 - *(longlong *)(param_1 + 0x148);
    iVar2 = FUN_0c67e7f8((int)lVar9,(int)((ulonglong)lVar9 >> 0x20),0x15180,0);
    iVar2 = iVar2 + 1;
    FUN_0c36f560();
    uVar8 = FUN_0c36f580();
    FUN_0c130d20(6,0x2cb7e9b0,0x2cb7e4f0,iVar2,uVar8,*(undefined4 *)(param_1 + 0x148),
                 *(undefined4 *)(param_1 + 0x14c));
    iVar5 = iVar2;
    if (0x1d < iVar2) {
      iVar5 = 0x1e;
    }
    if (0 < iVar2) {
      do {
        func_0x0c4c7d80(param_1 + 0xf4,param_1 + 0xf6,0x3a);
        *(undefined2 *)(param_1 + 0x12e) = 0;
        func_0x0c4c7d80(param_1 + 0xa2,param_1 + 0xa4,0x50);
        *(undefined2 *)(param_1 + 0xf2) = 0;
        FUN_0c3d546c(param_1);
        iVar7 = iVar7 + 1;
        FUN_0c3d5158(param_1);
      } while (iVar7 < iVar5);
      return;
    }
  }
  return;
}


