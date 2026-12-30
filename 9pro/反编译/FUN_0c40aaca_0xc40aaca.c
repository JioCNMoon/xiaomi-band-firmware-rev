// FUN_0c40aaca @ 0xc40aaca  (thumb)

void FUN_0c40aaca(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_0c3f0ab0(*(undefined4 *)(param_1 + 0x250));
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  func_0x0c4349c0(param_1 + 0x5c,0,0xa0);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  func_0x0c4349c0(param_1 + 0x26,0,5);
  *(undefined2 *)(param_1 + 0x2c) = 0xfc18;
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x218));
  FUN_0c40aaa0(*(undefined4 *)(param_1 + 0x21c));
  puVar1 = *(undefined4 **)(param_1 + 0x220);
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


