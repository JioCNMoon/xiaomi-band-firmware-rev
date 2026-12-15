// FUN_0cb546d8 @ 0xcb546d8  (thumb)

void FUN_0cb546d8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar2 = 0;
  puVar3 = (undefined2 *)(param_1 + 0x12a);
  do {
    iVar1 = iVar2 * 6;
    iVar2 = iVar2 + 1;
    func_0x0cbbb388(iVar1 + param_1,0x2ce9baec,6);
    puVar3 = puVar3 + 1;
    *puVar3 = 0x8000;
  } while (iVar2 != 0x32);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined2 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x196) = 0;
  return;
}


