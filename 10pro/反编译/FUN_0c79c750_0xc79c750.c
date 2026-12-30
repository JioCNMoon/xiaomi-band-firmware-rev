// FUN_0c79c750 @ 0xc79c750  (thumb)

void FUN_0c79c750(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(byte *)(param_1 + 0x44) != param_2) {
    FUN_0c130d20(6,0x2cc877c4,0x2cc877b8,0x2cc877b4,param_1,(uint)*(byte *)(param_1 + 0x44),param_2)
    ;
    *(char *)(param_1 + 0x44) = (char)param_2;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x30) != iVar1) {
        uVar2 = 0;
        do {
          *(undefined2 *)(iVar1 + uVar2 * 0xc) = 0xffff;
          iVar1 = iVar1 + uVar2 * 0xc;
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
          (**(code **)(param_1 + 0x14))(iVar1,param_2);
          iVar1 = *(int *)(param_1 + 0x2c);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)((*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555));
      }
    }
    if (param_2 == 5) {
      FUN_0c79c6cc(param_1);
      return;
    }
  }
  return;
}


