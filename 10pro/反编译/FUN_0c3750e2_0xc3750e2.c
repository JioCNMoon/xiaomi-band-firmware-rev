// FUN_0c3750e2 @ 0xc3750e2  (thumb)

void FUN_0c3750e2(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x120) = param_4;
  func_0x0c4c8db0(param_1 + 0x128,param_2 + 8,0xb8);
  uVar1 = uRam2cd11308;
  switch(*(undefined1 *)(param_2 + 8)) {
  case 8:
    *(undefined1 *)(param_1 + 0x1e0) = 0x1b;
    break;
  default:
    if (*(short *)(param_2 + 8) == 0xa01) {
      watchface_not_first_edit(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x1e0) = 10;
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x1e0) = 0x28;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar1);
    *(undefined1 *)(param_1 + 0x1e0) = 10;
    break;
  case 0xc:
    *(undefined1 *)(param_1 + 0x1e0) = 7;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar1);
    *(undefined1 *)(param_1 + 0x1e0) = 0x2c;
    break;
  case 0x11:
    *(undefined1 *)(param_1 + 0x1e0) = 0x31;
  }
  if (*(char *)(param_2 + 8) == '\r') {
    *(undefined1 *)(param_1 + 0x141) = *(undefined1 *)(param_2 + 0x21);
    *(undefined1 *)(param_1 + 0x142) = *(undefined1 *)(param_2 + 0x22);
    iVar2 = FUN_0c31af80(0x2cb72a88);
    if (iVar2 < 0) {
      FUN_0c130d20(6,0x2cb72aac,0x2cb725ac);
    }
    FUN_0c130d20(6,0x2cb72acc,0x2cb725ac,*(undefined1 *)(param_1 + 0x141),
                 *(undefined1 *)(param_1 + 0x142));
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x118),param_1 + 0x120,uVar1);
  return;
}


