// FUN_0c5e7ffa @ 0xc5e7ffa  (thumb)

void FUN_0c5e7ffa(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack00000000;
  int iStack00000004;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  char cStack0000004c;
  
  if ('\0' < *(char *)(param_1 + 0xa4)) {
    cStack0000004c = *(char *)(param_1 + 0xa5);
    uStack00000044 = in_stack_0000000c;
    uStack00000048 = in_stack_00000010;
    if (cStack0000004c == '\0') {
      if (*(char *)(param_1 + 0x38) == '\0') {
        cStack0000004c = -1;
      }
      else {
        cStack0000004c = *(char *)(param_1 + 0x39);
      }
    }
    iVar4 = 0;
    uVar5 = (uint)uRam2ce0a7f4;
    iStack00000000 = param_3;
    iStack00000004 = param_4;
    do {
      while( true ) {
        iVar6 = *(int *)(param_1 + 0xa0);
        puVar2 = *(undefined4 **)(iVar6 + iVar4 * 4);
        uVar7 = FUN_0ca9de84(*puVar2,puVar2[1]);
        iStack00000004 = (int)((ulonglong)uVar7 >> 0x20);
        uVar1 = (uint)uVar7;
        iVar3 = iStack00000004 +
                ((((iStack00000004 << 5 | uVar1 >> 0x1b) - iStack00000004) -
                 (uint)(uVar1 * 0x20 < uVar1)) * 0x200 | uVar1 * 0x1f >> 0x17) +
                (uint)CARRY4(uVar1 * 0x3e00,uVar1);
        iStack00000000 = uVar1 * 1000000;
        iStack00000004 =
             iStack00000004 +
             (((iVar3 * 0x40 | uVar1 * 0x3e01 >> 0x1a) - iVar3) -
             (uint)(uVar1 * 0xf8040 < uVar1 * 0x3e01)) + (uint)CARRY4(uVar1 * 999999,uVar1);
        iVar3 = *(int *)(iVar6 + iVar4 * 4);
        in_stack_00000010 = FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        iVar3 = *(int *)(iVar6 + iVar4 * 4);
        in_stack_0000000c =
             FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
        iVar3 = *(int *)(iVar6 + iVar4 * 4);
        in_stack_00000014 =
             FUN_0ca9d9fc(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x28),&stack0x00000000,uVar5);
        if (uVar1 != uVar5) break;
        iVar4 = iVar4 + 1;
        if (*(char *)(param_1 + 0xa4) <= iVar4) {
          return;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc3ebfc,0x2cc3e8fc);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(char *)(param_1 + 0xa4));
  }
  return;
}


