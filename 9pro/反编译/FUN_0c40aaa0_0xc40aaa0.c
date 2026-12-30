// FUN_0c40aaa0 @ 0xc40aaa0  (thumb)

void FUN_0c40aaa0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  uVar1 = (uint)(*(ushort *)((int)param_1 + 6) >> 3);
  uVar2 = 0;
  if ((*(ushort *)((int)param_1 + 6) & 7) != 0) {
    uVar1 = uVar1 + 1;
  }
  for (; (uVar2 & 0xffff) < uVar1; uVar2 = uVar2 + 1) {
    *(undefined1 *)(param_1[3] + uVar2) = 0;
  }
  return;
}


