// FUN_0c1874a6 @ 0xc1874a6  (thumb)

undefined4 FUN_0c1874a6(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  *(ushort *)(param_1 + 0x798) =
       (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
  *(undefined1 *)(param_1 + 0x79a) = *(undefined1 *)(param_1 + 0x65);
  *(undefined4 *)(param_1 + 0x78c) = uVar2;
  *(undefined4 *)(param_1 + 0x790) = uVar2;
  *(undefined4 *)(param_1 + 0x794) = uVar2;
  uVar1 = FUN_0c44997c(*(undefined1 *)(param_1 + 0x67));
  *(undefined1 *)(param_1 + 0x79b) = uVar1;
  if ((param_2 != 0) && (*(char *)(param_1 + 0x3d) != '\0')) {
    if (*(int *)(param_1 + 0x78c) == 0) {
      *(undefined4 *)(param_1 + 0x78c) = *(undefined4 *)(param_1 + 0x38);
    }
    *(undefined2 *)(param_1 + 0x79c) = *(undefined2 *)(param_1 + 0x3e);
    *(undefined2 *)(param_1 + 0x79e) = *(undefined2 *)(param_1 + 0x40);
    *(undefined2 *)(param_1 + 0x7a0) = *(undefined2 *)(param_1 + 0x42);
    *(undefined2 *)(param_1 + 0x7a2) = *(undefined2 *)(param_1 + 0x44);
    *(undefined2 *)(param_1 + 0x7a4) = *(undefined2 *)(param_1 + 0x46);
  }
  return 1;
}


