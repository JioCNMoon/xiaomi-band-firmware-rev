// FUN_0c5f8fbc @ 0xc5f8fbc  (thumb)

void FUN_0c5f8fbc(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  do {
    if (param_2 == 0) {
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (param_1 == 0) {
      return;
    }
    uVar4 = *(undefined4 *)(param_2 + 0x78);
    uVar2 = *(ushort *)(param_2 + 0x16);
    *(uint *)((int)register0x00000054 + -0x20) = (uint)*(ushort *)(param_2 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar4;
    *(int *)((int)register0x00000054 + -0x28) = param_2;
    *(uint *)((int)register0x00000054 + -0x24) = (uint)uVar2;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cdc457c;
    *(int *)((int)register0x00000054 + -0x2c) = param_1;
    FUN_0ca4ef40(6,0,0x2cc44efc,0x2cc44ef0);
    if (param_3 == 0) {
      FUN_0c8abb98(0);
      *(uint *)(param_1 + 0x8c) = *(byte *)(param_2 + 0x18) & 3;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfc | 1;
    }
    *(int *)(param_1 + 0x7c) = param_2;
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while (piVar3 != (int *)0x0) {
      if ((param_2 == *(int *)(*piVar3 + 0x7c)) && (*(char *)(*piVar3 + 0x86) != '\0')) {
        *(undefined1 *)(param_1 + 0x86) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        return;
      }
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    *(undefined1 *)(param_1 + 0x86) = 1;
    iVar5 = *(int *)(*(int *)(param_1 + 0x7c) + 0x78);
    *(int *)(param_1 + 0x88) = iVar5;
    if (iVar5 != 0xc5f8271) {
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = 0xc5f8271;
      return;
    }
    uVar4 = 0xc5f9073;
    FUN_0ca3dfe4(0x2cc44f38,0xb3,0);
    bVar1 = *(byte *)(param_2 + 0xe);
    uRam6b60463b = (undefined2)extraout_r1;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cc44f80;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x6b604629;
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    *(uint *)((int)register0x00000054 + -0x44) = (uint)bVar1;
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while (piVar3 != (int *)0x0) {
      if (*piVar3 == extraout_r1) {
        *(int **)((int)register0x00000054 + -0x4c) = piVar3;
        func_0x0c597188(0x200d7ba4);
        func_0x0c596b38(*(undefined4 *)((int)register0x00000054 + -0x4c));
        break;
      }
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    uVar4 = *(undefined4 *)(extraout_r1 + 0x88);
    *(undefined4 *)((int)register0x00000054 + -0x58) = *(undefined4 *)(extraout_r1 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0x2cdc4590;
    *(int *)((int)register0x00000054 + -0x5c) = extraout_r1;
    FUN_0ca4ef40(6,0,0x2cc44f80,0x2cc44ef0);
    if (*(int *)(extraout_r1 + 0x7c) == 0) {
      return;
    }
    if (*(char *)(extraout_r1 + 0x86) != '\0') {
      *(undefined4 *)(*(int *)(extraout_r1 + 0x7c) + 0x78) = *(undefined4 *)(extraout_r1 + 0x88);
    }
    if (*(char *)(extraout_r1 + 0x80) == '\0') {
      *(byte *)(*(int *)(extraout_r1 + 0x7c) + 0x18) =
           *(byte *)(*(int *)(extraout_r1 + 0x7c) + 0x18) & 0xfc |
           (byte)*(undefined4 *)(extraout_r1 + 0x8c) & 3;
      iVar5 = (*(byte *)(*(int *)(extraout_r1 + 0x7c) + 0x18) & 3) - 1;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      FUN_0c8abb98(iVar5);
      iVar5 = *(int *)(extraout_r1 + 0x88);
    }
    else {
      iVar5 = *(int *)(extraout_r1 + 0x88);
    }
    if (iVar5 == 0) {
      return;
    }
    iVar5 = *(int *)(extraout_r1 + 0x7c);
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      param_1 = *piVar3;
      if (iVar5 == *(int *)(param_1 + 0x7c)) break;
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    param_3 = (uint)*(byte *)(param_1 + 0x80);
    param_2 = *(int *)(extraout_r1 + 0x7c);
    unaff_r4 = *(uint *)((int)register0x00000054 + -0x44);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}


