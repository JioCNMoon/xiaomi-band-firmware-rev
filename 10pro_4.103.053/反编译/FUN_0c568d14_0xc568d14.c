// FUN_0c568d14 @ 0xc568d14  (thumb)

void FUN_0c568d14(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x52) == '\0') {
    return;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x68);
  if (*(ushort *)(param_1 + 0x6a) <= uVar2) {
    FUN_0ca4ef40(3,0,0x2cc31170,0x2cc3113c,uVar2);
    uVar2 = 0;
    *(undefined2 *)(param_1 + 0x68) = 0;
  }
  func_0x0c595e30(*(int *)(param_1 + 100) + uVar2,*(undefined4 *)(param_1 + 0x5c),
                  *(undefined2 *)(param_1 + 0x60));
  uVar1 = *(short *)(param_1 + 0x68) + *(short *)(param_1 + 0x60);
  *(ushort *)(param_1 + 0x68) = uVar1;
  if (*(char *)(param_1 + 0x53) == '\0') {
    *(bool *)(param_1 + 0x53) = *(ushort *)(param_1 + 0x6a) <= uVar1;
    return;
  }
  *(char *)(param_1 + 0x53) = *(char *)(param_1 + 0x53);
  return;
}


