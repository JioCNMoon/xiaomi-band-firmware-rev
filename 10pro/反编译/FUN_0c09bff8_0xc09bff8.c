// FUN_0c09bff8 @ 0xc09bff8  (thumb)

void FUN_0c09bff8(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  *(undefined2 *)(param_1 + 0x36) = 0;
  uVar2 = *(short *)(param_1 + 0x34) + 1;
  *(ushort *)(param_1 + 0x34) = uVar2;
  if (uVar2 < 8) {
    return;
  }
  iVar1 = func_0x0c0c77e8();
  if (iVar1 != 0) {
    FUN_0c0a9fa0(3,0x2cb3693c,0x582,0x2cce13d8,0x2cb370c8,iVar1);
    FUN_0c09a7c8(iVar1);
  }
  FUN_0c097580(*(undefined4 *)(param_1 + 0x28));
  FUN_0c099e74();
  FUN_0c099e74(*(undefined4 *)(param_1 + 0x24));
  FUN_0c099e74(*(undefined4 *)(param_1 + 0x30));
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


