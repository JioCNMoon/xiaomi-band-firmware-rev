// FUN_0c5f908c @ 0xc5f908c  (thumb)

void FUN_0c5f908c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint *puVar7;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    puVar7 = (uint *)((int)register0x00000054 + -0x14);
    *puVar7 = unaff_r4;
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while (piVar3 != (int *)0x0) {
      if (*piVar3 == param_2) {
        *(int **)((int)register0x00000054 + -0x1c) = piVar3;
        func_0x0c597188(0x200d7ba4);
        func_0x0c596b38(*(undefined4 *)((int)register0x00000054 + -0x1c));
        break;
      }
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)((int)register0x00000054 + -0x28) = *(undefined4 *)(param_2 + 0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cdc4590;
    *(int *)((int)register0x00000054 + -0x2c) = param_2;
    FUN_0ca4ef40(6,0,0x2cc44f80,0x2cc44ef0);
    if (*(int *)(param_2 + 0x7c) == 0) {
      return;
    }
    if (*(char *)(param_2 + 0x86) != '\0') {
      *(undefined4 *)(*(int *)(param_2 + 0x7c) + 0x78) = *(undefined4 *)(param_2 + 0x88);
    }
    if (*(char *)(param_2 + 0x80) == '\0') {
      *(byte *)(*(int *)(param_2 + 0x7c) + 0x18) =
           *(byte *)(*(int *)(param_2 + 0x7c) + 0x18) & 0xfc |
           (byte)*(undefined4 *)(param_2 + 0x8c) & 3;
      iVar6 = (*(byte *)(*(int *)(param_2 + 0x7c) + 0x18) & 3) - 1;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      FUN_0c8abb98(iVar6);
      iVar6 = *(int *)(param_2 + 0x88);
    }
    else {
      iVar6 = *(int *)(param_2 + 0x88);
    }
    if (iVar6 == 0) {
      return;
    }
    iVar6 = *(int *)(param_2 + 0x7c);
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return;
      }
      unaff_r5 = *piVar3;
      if (iVar6 == *(int *)(unaff_r5 + 0x7c)) break;
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    cVar2 = *(char *)(unaff_r5 + 0x80);
    iVar6 = *(int *)(param_2 + 0x7c);
    if (iVar6 == 0) {
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *puVar7 = *puVar7;
    if (unaff_r5 == 0) {
      return;
    }
    uVar4 = *(undefined4 *)(iVar6 + 0x78);
    uVar1 = *(ushort *)(iVar6 + 0x16);
    *(uint *)((int)register0x00000054 + -0x20) = (uint)*(ushort *)(iVar6 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar4;
    *(int *)((int)register0x00000054 + -0x28) = iVar6;
    *(uint *)((int)register0x00000054 + -0x24) = (uint)uVar1;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cdc457c;
    *(int *)((int)register0x00000054 + -0x2c) = unaff_r5;
    FUN_0ca4ef40(6,0,0x2cc44efc,0x2cc44ef0);
    if (cVar2 == '\0') {
      FUN_0c8abb98(0);
      *(uint *)(unaff_r5 + 0x8c) = *(byte *)(iVar6 + 0x18) & 3;
      *(byte *)(iVar6 + 0x18) = *(byte *)(iVar6 + 0x18) & 0xfc | 1;
    }
    *(int *)(unaff_r5 + 0x7c) = iVar6;
    piVar3 = (int *)func_0x0c597308(0x200d7ba4);
    while (piVar3 != (int *)0x0) {
      if ((iVar6 == *(int *)(*piVar3 + 0x7c)) && (*(char *)(*piVar3 + 0x86) != '\0')) {
        *(undefined1 *)(unaff_r5 + 0x86) = 0;
        *(undefined4 *)(unaff_r5 + 0x88) = 0;
        return;
      }
      piVar3 = (int *)func_0x0c597628(0x200d7ba4);
    }
    *(undefined1 *)(unaff_r5 + 0x86) = 1;
    iVar5 = *(int *)(*(int *)(unaff_r5 + 0x7c) + 0x78);
    *(int *)(unaff_r5 + 0x88) = iVar5;
    if (iVar5 != 0xc5f8271) {
      *(undefined4 *)(*(int *)(unaff_r5 + 0x7c) + 0x78) = 0xc5f8271;
      return;
    }
    in_lr = 0xc5f9073;
    FUN_0ca3dfe4(0x2cc44f38,0xb3,0);
    unaff_r6 = 0x6b604629;
    unaff_r4 = (uint)*(byte *)(iVar6 + 0xe);
    uRam6b60463b = (undefined2)extraout_r1;
    unaff_r7 = 0x2cc44f80;
    param_2 = extraout_r1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}


