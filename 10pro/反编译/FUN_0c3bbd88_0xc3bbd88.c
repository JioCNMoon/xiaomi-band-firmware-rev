// FUN_0c3bbd88 @ 0xc3bbd88  (thumb)

void FUN_0c3bbd88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 8) != '\x02') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  FUN_0c130d20(7,0x2cb7a83c,0x2cb7a74c,*(undefined4 *)(param_1 + 0x18),uVar1);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != -1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if ((uint)*(ushort *)(param_2 + 10) == iVar2 * ((int)(uint)*(ushort *)(param_2 + 10) / iVar2)) {
      FUN_0c130d20(6,0x2cb7a88c,0x2cb7a74c,0,uVar1);
      if (*(int *)(param_1 + 0x1c) == 0) {
        FUN_0c130d20(6,0x2cb7a82c,0x2cb7a74c);
        FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd46444,0);
        uVar1 = FUN_0c3b239c(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  return;
}


