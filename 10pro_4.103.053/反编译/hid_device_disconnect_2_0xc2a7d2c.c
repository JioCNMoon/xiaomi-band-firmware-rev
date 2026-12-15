// hid_device_disconnect_2 @ 0xc2a7d2c  (thumb)

int hid_device_disconnect_2(int param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c2991a8(*(undefined4 *)(param_1 + 0x18),0);
  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x140);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)(piVar2 + 5);
  *param_2 = (byte)(((uint)bVar1 << 0x1f) >> 0x1f);
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
    if (iVar3 != 0) {
      FUN_0c296b44(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      return iVar3;
    }
    if (*param_2 != 0) {
      iVar3 = *(int *)(param_1 + 0x18);
      piVar2 = (int *)(iVar3 + 0x13c);
      do {
        piVar2 = piVar2 + 1;
        for (piVar4 = (int *)*piVar2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
          while (*(code **)(*piVar4 + 0x2c) == (code *)0xc296b35) {
            piVar4 = (int *)piVar4[1];
            if (piVar4 == (int *)0x0) goto LAB_0c29700a;
          }
          (**(code **)(*piVar4 + 0x2c))(piVar4,param_1,0x100,0,0);
        }
LAB_0c29700a:
      } while ((int *)(iVar3 + 0x144) != piVar2);
      FUN_0c296b44(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      iVar3 = *(int *)(param_1 + 0x18);
      FUN_0c2be79c(&uStack_38);
      *(undefined4 *)(iVar3 + 0x1d0) = uStack_38;
      *(undefined4 *)(iVar3 + 0x1d4) = uStack_34;
      *(undefined4 *)(iVar3 + 0x1d8) = uStack_30;
      *(undefined4 *)(iVar3 + 0x1dc) = uStack_2c;
    }
  }
  return 0;
}


