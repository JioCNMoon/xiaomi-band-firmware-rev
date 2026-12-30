// FUN_0c68d1d0 @ 0xc68d1d0  (thumb)

void FUN_0c68d1d0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *in_r12;
  int iStack0000001c;
  int iStack00000020;
  undefined4 uStack00000024;
  
  uStack00000024 = *(undefined4 *)(param_1 + 0x110);
  *(int *)(param_1 + 0x114) = unaff_r6;
  iStack0000001c = param_3;
  iStack00000020 = param_4;
  if (in_r12 == (undefined4 *)0x0) {
    FUN_0c68e89c(param_1,0x11,*(undefined4 *)(param_3 + 0x10));
    *(undefined4 *)(unaff_r4 + 0x114) = 0;
    if (iStack00000020 != 0) {
      return;
    }
  }
  else {
    uVar7 = 1;
    iVar5 = unaff_r6;
    puVar6 = in_r12;
    do {
      if (2 < *(byte *)puVar6[1] - 0x19) break;
      if (puVar6[2] == 0) {
        if (3 < uVar7) {
          *(undefined4 *)(unaff_r4 + 0x118) = 1;
          return;
        }
        iVar1 = uVar7 * 0x10;
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)(&stack0x00000018 + iVar1) = *puVar6;
        *(undefined4 *)((int)&stack0x0000001c + iVar1) = uVar2;
        *(undefined4 *)((int)&stack0x00000020 + iVar1) = uVar3;
        *(undefined4 *)((int)&stack0x00000024 + iVar1) = uVar4;
        *(int *)(&stack0x00000018 + iVar1) = iVar5;
        iVar5 = unaff_r6 + uVar7 * 0x10;
        uVar7 = uVar7 + 1;
        *(int *)(unaff_r4 + 0x114) = iVar5;
        puVar6[2] = 1;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != (undefined4 *)0x0);
    FUN_0c68e89c();
    *(undefined4 **)(unaff_r4 + 0x114) = in_r12;
    if (iStack00000020 != 0) {
      return;
    }
    if (1 < uVar7) {
      do {
        uVar7 = uVar7 - 1;
        FUN_0c68e8f8();
      } while (uVar7 != 1);
    }
  }
  FUN_0c68f328();
  return;
}


