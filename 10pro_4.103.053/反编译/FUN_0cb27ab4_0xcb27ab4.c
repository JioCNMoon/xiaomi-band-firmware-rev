// FUN_0cb27ab4 @ 0xcb27ab4  (thumb)

void FUN_0cb27ab4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x19) == '\x03') {
    iVar2 = 1 << (uint)*(byte *)(param_2 + 0x18);
    if (param_4 < 0) goto LAB_0cb27ae2;
  }
  else {
    if (param_4 < 0) {
      return;
    }
    iVar2 = 0x100;
  }
  if (param_4 <= iVar2) goto LAB_0cb27ae8;
  if (*(char *)(param_2 + 0x19) != '\x03') {
    return;
  }
LAB_0cb27ae2:
  do {
    FUN_0cb26bec(param_1);
LAB_0cb27ae8:
  } while ((param_4 == 0) || (param_3 == 0));
  FUN_0cb26a38(param_1,param_2,0x1000,0);
  uVar1 = FUN_0cb26c78(param_1,0x300);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  func_0x0cbbb388(uVar1,param_3,param_4 * 3);
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x1000;
  uVar3 = *(uint *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(short *)(param_1 + 0x94) = (short)param_4;
  *(short *)(param_2 + 0x14) = (short)param_4;
  *(uint *)(param_2 + 8) = uVar3 | 8;
  return;
}


