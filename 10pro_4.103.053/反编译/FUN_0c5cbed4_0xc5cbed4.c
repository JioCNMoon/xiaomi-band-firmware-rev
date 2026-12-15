// FUN_0c5cbed4 @ 0xc5cbed4  (thumb)

void FUN_0c5cbed4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  func_0x0c595e30(param_2,param_1 + 0x1a2,0x52,param_4,param_4);
  if ((*(int *)(param_1 + 0x240) != 0 || *(int *)(param_1 + 0x244) != 0) &&
     (uVar1 = FUN_0ca9dd58(*(int *)(param_1 + 0x240),*(int *)(param_1 + 0x244),0x15180,0),
     uVar1 < param_3)) {
    uVar2 = param_3 - uVar1;
    if (uVar2 < 0x29) {
      iVar3 = ((0x29 - param_3) + uVar1) * 2;
      func_0x0c595c58(param_2,param_2 + uVar2 * 2,iVar3);
      func_0x0c596e18(param_2 + iVar3,0,uVar2 * 2);
    }
    else {
      func_0x0c596e18(param_2,0,0x52);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x250);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x254)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x254);
    }
  }
  uVar1 = *(uint *)(param_1 + 600);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x25c)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x25c);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x260);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x264)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x264);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x268);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x26c)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x26c);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x270);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x274)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x274);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x278);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x27c)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x27c);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x280);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = uVar1 + (0x28 - param_3);
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x284)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x284);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x288);
  if (((uVar1 != 0) && (uVar1 <= param_3)) && (param_3 - uVar1 < 0x29)) {
    iVar3 = (0x28 - param_3) + uVar1;
    if (*(ushort *)(param_2 + iVar3 * 2) < *(ushort *)(param_1 + 0x28c)) {
      *(ushort *)(param_2 + iVar3 * 2) = *(ushort *)(param_1 + 0x28c);
    }
  }
  return;
}


