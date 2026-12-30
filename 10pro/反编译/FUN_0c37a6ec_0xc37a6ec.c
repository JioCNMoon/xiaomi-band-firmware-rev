// FUN_0c37a6ec @ 0xc37a6ec  (thumb)

void FUN_0c37a6ec(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0c372660();
  if (0x2f < uVar2) {
    FUN_0c130d20(3,0x2cb73598,0x2cb7325c,uVar2);
    return;
  }
  iVar3 = param_1 + ((param_3 >> 5) + uVar2 * 8) * 4;
  *(uint *)(iVar3 + 0x6d) = 1 << (param_3 & 0x1f) | *(uint *)(iVar3 + 0x6d);
  uVar1 = (undefined1)param_3;
  *(undefined1 *)(param_1 + 0x68) = uVar1;
  *(undefined4 *)(param_1 + 0x69) = param_2;
  if ((*(byte *)(param_1 + 0x66) == 0) || (param_3 < *(byte *)(param_1 + 0x66))) {
    *(undefined1 *)(param_1 + 0x66) = uVar1;
  }
  if ((*(byte *)(param_1 + 0x67) == 0) || (*(byte *)(param_1 + 0x67) < param_3)) {
    *(undefined1 *)(param_1 + 0x67) = uVar1;
    *(undefined1 *)(param_1 + 0x5d) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x5d) = 1;
  }
  if (param_4 != 0) {
    FUN_0c37a184(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0xe) = 1;
  return;
}


