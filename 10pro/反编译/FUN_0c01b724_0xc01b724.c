// FUN_0c01b724 @ 0xc01b724  (thumb)

void FUN_0c01b724(undefined2 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  func_0x0c029464(*(undefined4 *)(param_1 + 0x12e));
  FUN_0c020aec(*(undefined4 *)(param_1 + 0x130));
  func_0x0c029404(*(undefined4 *)(param_1 + 0x132));
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0c020a1a(*(undefined4 *)(param_1 + 0x10a));
  FUN_0c020a1a(*(undefined4 *)(param_1 + 0x10c));
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x122) = 0;
  func_0x0c029464(*(undefined4 *)(param_1 + 300));
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  func_0x0c02940c(param_1 + 0x30,0,0xa0);
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  func_0x0c02940c(param_1 + 0x13,0,5);
  param_1[0x16] = 0xfc18;
  FUN_0c020a1a(*(undefined4 *)(param_1 + 0x10e));
  FUN_0c020a1a(*(undefined4 *)(param_1 + 0x110));
  puVar1 = *(undefined4 **)(param_1 + 0x112);
  *puVar1 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 10) = 0;
  uVar2 = (uint)(*(ushort *)((int)puVar1 + 6) >> 3);
  uVar3 = 0;
  if ((*(ushort *)((int)puVar1 + 6) & 7) != 0) {
    uVar2 = uVar2 + 1;
  }
  for (; (uVar3 & 0xffff) < uVar2; uVar3 = uVar3 + 1) {
    *(undefined1 *)(puVar1[3] + uVar3) = 0;
  }
  return;
}


