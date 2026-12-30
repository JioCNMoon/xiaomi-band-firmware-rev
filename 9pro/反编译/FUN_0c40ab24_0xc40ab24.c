// FUN_0c40ab24 @ 0xc40ab24  (thumb)

void FUN_0c40ab24(undefined2 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_0c3f0ab0(*(undefined4 *)(param_1 + 0x12a));
  puVar3 = *(undefined4 **)(param_1 + 300);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0x3e99999a;
  }
  FUN_0c3f0940(*(undefined4 *)(param_1 + 0x12e));
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x108));
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x10a));
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x126) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x11e) = 0;
  FUN_0c3f0ab0(*(undefined4 *)(param_1 + 0x128));
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  func_0x0c4349c0(param_1 + 0x2e,0,0xa0);
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  func_0x0c4349c0(param_1 + 0x13,0,5);
  param_1[0x16] = 0xfc18;
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x10c));
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x10e));
  puVar3 = *(undefined4 **)(param_1 + 0x110);
  *puVar3 = 0;
  *(undefined2 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 10) = 0;
  uVar1 = (uint)(*(ushort *)((int)puVar3 + 6) >> 3);
  uVar2 = 0;
  if ((*(ushort *)((int)puVar3 + 6) & 7) != 0) {
    uVar1 = uVar1 + 1;
  }
  for (; (uVar2 & 0xffff) < uVar1; uVar2 = uVar2 + 1) {
    *(undefined1 *)(puVar3[3] + uVar2) = 0;
  }
  return;
}


