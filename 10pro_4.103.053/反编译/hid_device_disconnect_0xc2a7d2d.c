// hid_device_disconnect @ 0xc2a7d2d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_device_disconnect(int param_1,byte *param_2)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c2991a8(*(undefined4 *)(param_1 + 0x18),0);
  piVar3 = *(int **)(*(int *)(param_1 + 0x18) + 0x140);
  if (piVar3 == (int *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)(piVar3 + 5);
  *param_2 = bVar1 & 1;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    iVar4 = (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
    pcVar2 = _DAT_0c29705c;
    if (iVar4 != 0) {
      func_0x0c296b44(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      return iVar4;
    }
    if (*param_2 != 0) {
      iVar4 = *(int *)(param_1 + 0x18);
      piVar3 = (int *)(iVar4 + 0x13c);
      do {
        piVar3 = piVar3 + 1;
        for (piVar5 = (int *)*piVar3; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
          while (*(code **)(*piVar5 + 0x2c) == pcVar2) {
            piVar5 = (int *)piVar5[1];
            if (piVar5 == (int *)0x0) goto LAB_0c29700a;
          }
          (**(code **)(*piVar5 + 0x2c))(piVar5,param_1,0x100,0,0);
        }
LAB_0c29700a:
      } while ((int *)(iVar4 + 0x144) != piVar3);
      func_0x0c296b44(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x140));
      iVar4 = *(int *)(param_1 + 0x18);
      func_0x0c2be79c(&uStack_38);
      *(undefined4 *)(iVar4 + 0x1d0) = uStack_38;
      *(undefined4 *)(iVar4 + 0x1d4) = uStack_34;
      *(undefined4 *)(iVar4 + 0x1d8) = uStack_30;
      *(undefined4 *)(iVar4 + 0x1dc) = uStack_2c;
    }
  }
  return 0;
}


