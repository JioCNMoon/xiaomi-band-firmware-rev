// FUN_0c23994c @ 0xc23994c  (thumb)

int FUN_0c23994c(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)(piVar2 + 5);
  *param_4 = (byte)(((uint)bVar1 << 0x1f) >> 0x1f);
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
    if (iVar3 != 0) {
      FUN_0c239538(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      return iVar3;
    }
    if (*param_4 != 0) {
      iVar3 = *(int *)(param_1 + 0x18);
      piVar2 = (int *)(iVar3 + 0x13c);
      do {
        piVar2 = piVar2 + 1;
        for (piVar4 = (int *)*piVar2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
          while (*(code **)(*piVar4 + 0x2c) == (code *)&UNK_0c2f9529) {
            piVar4 = (int *)piVar4[1];
            if (piVar4 == (int *)0x0) goto LAB_0c2399c2;
          }
          (**(code **)(*piVar4 + 0x2c))(piVar4,param_1,0x100,0,0);
        }
LAB_0c2399c2:
      } while ((int *)(iVar3 + 0x144) != piVar2);
      FUN_0c239538(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      iVar3 = *(int *)(param_1 + 0x18);
      wxpay_bind_success(&uStack_38);
      *(undefined4 *)(iVar3 + 0x1d0) = uStack_38;
      *(undefined4 *)(iVar3 + 0x1d4) = uStack_34;
      *(undefined4 *)(iVar3 + 0x1d8) = uStack_30;
      *(undefined4 *)(iVar3 + 0x1dc) = uStack_2c;
    }
  }
  return 0;
}


