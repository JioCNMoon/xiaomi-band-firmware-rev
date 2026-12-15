// FUN_0c791b90 @ 0xc791b90  (thumb)

void FUN_0c791b90(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_20 [12];
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95454,0x2cc946f0,0x2cde0f80);
    return;
  }
  if (param_2 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0f80);
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return;
  }
  if (*(int *)(param_2 + 2) == 0) {
    return;
  }
  (**(code **)(iVar1 + 0x1c))(auStack_20,iVar1,0x10,param_2);
  if (*(int *)(param_2 + 6) == 1) {
    iVar1 = *(int *)(param_2 + 4);
    if (*param_2 == 5) {
      if (*(uint *)(*(int *)(param_2 + 2) + 0x62) < 1000) {
        uVar2 = 0x2cc955a4;
      }
      else {
        uVar2 = 0x2cc8ff8c;
      }
      uVar2 = FUN_0ca41974(uVar2);
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
      return;
    }
    uVar2 = FUN_0ca41974(0x2cc94e74);
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    return;
  }
  if (*(int *)(param_2 + 6) != 2) {
    return;
  }
  switch(*param_2) {
  case 5:
    iVar1 = *(int *)(param_2 + 4);
    uVar3 = *(uint *)(iVar1 + 0x40);
    break;
  case 6:
    uVar3 = FUN_0ca41974(0x2cc94e74);
    iVar1 = *(int *)(param_2 + 4);
    break;
  case 0xc:
    uVar4 = *(uint *)(*(int *)(param_2 + 2) + 0xcf);
    iVar1 = *(int *)(param_2 + 4);
    uVar3 = (uint)((int)((ulonglong)uVar4 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10;
    if (uVar3 == 0) break;
    FUN_0ca46938(iVar1,0x14,0x2cc955bc,uVar4 / 0xe10 & 0xffff,(uVar4 % 0xe10) / 0x3c,
                 (uVar4 % 0xe10) % 0x3c);
  default:
    uVar3 = 0;
    iVar1 = *(int *)(param_2 + 4);
    break;
  case 0xf:
    uVar3 = FUN_0ca41974(0x2cc94da0);
    iVar1 = *(int *)(param_2 + 4);
  }
  *(uint *)(iVar1 + 0x40) = uVar3;
  return;
}


