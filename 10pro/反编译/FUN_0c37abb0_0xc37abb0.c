// FUN_0c37abb0 @ 0xc37abb0  (thumb)

void FUN_0c37abb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  switch(param_4) {
  case 0:
    func_0x0c4c8980(param_1 + 0x7f0,0,0x140);
    *(uint *)(unaff_r4 + 0x7e8) = unaff_r6;
    uVar2 = *(undefined4 *)(unaff_r5 + 0x18);
    *(undefined1 *)(unaff_r4 + 0x7dd) = 0;
    *(char *)(unaff_r4 + 0x7de) = (char)uVar2;
    *(undefined1 *)(unaff_r4 + 0xaac) = 1;
    return;
  case 1:
    break;
  default:
    return;
  case 3:
    uVar3 = *(int *)(param_1 + 0x7e8) + 600;
    if (unaff_r6 <= uVar3) {
      uVar3 = unaff_r6;
    }
    *(undefined1 *)(unaff_r4 + 0x7dd) = 1;
    *(uint *)(unaff_r4 + 0x7ec) = uVar3;
    *(undefined1 *)(unaff_r4 + 0xaac) = 0;
    FUN_0c130d20(6,0x2cb73674,0x2cb7325c);
    FUN_0c37a444();
    FUN_0c37a9f8();
    return;
  case 5:
    FUN_0c130d20(4,0x2cb7369c,0x2cb7325c);
    *(undefined1 *)(unaff_r4 + 0xaac) = 0;
    return;
  }
  uVar3 = unaff_r6 + (*(uint *)(param_1 + 0x7e8) / 0x3c) * -0x3c;
  if (599 < uVar3) {
    FUN_0c130d20(4,0x2cb73660,0x2cb7325c);
    return;
  }
  iVar1 = unaff_r4 +
          ((*(uint *)(unaff_r5 + 8) >> 5 | *(int *)(unaff_r5 + 0xc) << 0x1b) + (uVar3 / 0x3c) * 8) *
          4;
  *(uint *)(iVar1 + 0x7f0) = *(uint *)(iVar1 + 0x7f0) | 1 << (*(uint *)(unaff_r5 + 8) & 0x1f);
  return;
}


