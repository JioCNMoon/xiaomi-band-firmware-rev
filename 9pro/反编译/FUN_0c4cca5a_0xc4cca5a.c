//  @ 0xc4cca5a  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ccb30: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ccb34) */

void FUN_0c4cca5a(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r7;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 in_lr;
  uint auStack_20 [2];
  
  puVar8 = auStack_20;
  uVar4 = (uint)*param_2;
  uVar5 = (uint)param_2[4];
  uVar6 = (uint)param_2[8];
  uVar7 = *(undefined4 *)(param_2 + 6);
  uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
  if (uVar1 < 5) {
    uVar1 = FUN_0c4ca1c8(0x2c7b12e0);
    param_4 = iRam200aef68;
    if (4 < uVar1) {
      func_0x0c0ebcfc(0x2c7b2388,uVar7,uVar6);
      param_4 = iRam200aef68;
    }
    for (; param_4 != 0x200aef64; param_4 = *(int *)(param_4 + 4)) {
      if (*(ushort *)(param_4 + 0xe) == uVar4) {
        if (*(ushort *)(param_4 + 0x14) == uVar5) {
          uVar3 = 0;
        }
        else if (*(ushort *)(param_4 + 0x16) == uVar5) {
          uVar3 = 1;
        }
        else if (*(ushort *)(param_4 + 0x18) == uVar5) {
          uVar3 = 2;
        }
        else if (*(ushort *)(param_4 + 0x1a) == uVar5) {
          uVar3 = 3;
        }
        else if (*(ushort *)(param_4 + 0x1c) == uVar5) {
          uVar3 = 4;
        }
        else if (*(ushort *)(param_4 + 0x1e) == uVar5) {
          uVar3 = 5;
        }
        else if (*(ushort *)(param_4 + 0x20) == uVar5) {
          uVar3 = 6;
        }
        else if (*(ushort *)(param_4 + 0x22) == uVar5) {
          uVar3 = 7;
        }
        else if (*(ushort *)(param_4 + 0x24) == uVar5) {
          uVar3 = 8;
        }
        else if (*(ushort *)(param_4 + 0x26) == uVar5) {
          uVar3 = 9;
        }
        else if (*(ushort *)(param_4 + 0x28) == uVar5) {
          uVar3 = 10;
        }
        else if (*(ushort *)(param_4 + 0x2a) == uVar5) {
          uVar3 = 0xb;
        }
        else if (*(ushort *)(param_4 + 0x2c) == uVar5) {
          uVar3 = 0xc;
        }
        else if (*(ushort *)(param_4 + 0x2e) == uVar5) {
          uVar3 = 0xd;
        }
        else if (*(ushort *)(param_4 + 0x30) == uVar5) {
          uVar3 = 0xe;
        }
        else if (*(ushort *)(param_4 + 0x32) == uVar5) {
          uVar3 = 0xf;
        }
        else {
          if (*(ushort *)(param_4 + 0x34) != uVar5) {
            return;
          }
          uVar3 = 0x10;
        }
        auStack_20[0] = uVar6;
        FUN_0c4cc7ec(uVar4,param_2 + 1,uVar3,uVar7);
        return;
      }
    }
    iVar2 = FUN_0c4ca1c8(0x2c7b12e0);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = 0x2c7b2a80;
    uVar7 = 0x2c7b2390;
    uVar6 = uVar4;
    puVar8 = (uint *)register0x00000054;
  }
  else {
    uVar7 = 0x2c7b235c;
    in_lr = 0xc4ccb35;
    unaff_r7 = uVar6;
  }
  *(int *)((int)puVar8 + -4) = param_4;
  *(uint *)((int)puVar8 + -8) = uVar6;
  *(uint *)((int)puVar8 + -0xc) = uVar5;
  *(undefined4 *)((int)puVar8 + -0x10) = uVar7;
  *(undefined4 *)((int)puVar8 + -0x14) = in_lr;
  *(uint *)((int)puVar8 + -0x18) = unaff_r7;
  *(undefined1 **)((int)puVar8 + -0x1c) = (undefined1 *)((int)puVar8 + -0xc);
  func_0x0c06aeb8(6,*(undefined4 *)((int)puVar8 + -0x10));
  return;
}


