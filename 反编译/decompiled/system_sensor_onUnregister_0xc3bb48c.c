/* system_sensor_onUnregister @ 0xc3bb48c */

void system_sensor_onUnregister(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined1 unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int in_lr;
  
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  piVar4 = *(int **)(in_lr + 4);
  *(undefined1 *)(in_lr + 0xc) = 0;
  iVar3 = *piVar4;
  *(int *)(in_lr + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = in_lr;
  }
  piVar2 = *(int **)(in_lr + 8);
  piVar4[2] = (int)piVar2;
  iVar3 = *piVar2;
  if (iVar3 == in_lr) {
    *piVar2 = (int)piVar4;
  }
  if (iVar3 != in_lr) {
    piVar2[1] = (int)piVar4;
  }
  *piVar4 = in_lr;
  *(int **)(in_lr + 8) = piVar4;
  uVar5 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  func_0x0c1316b8(0);
  uVar1 = func_0x0c36f5c8();
  func_0x0c36d9d8(uVar5,0x15,uVar1);
  *(undefined1 *)(unaff_r8 + 0x24) = unaff_r6;
  func_0x0c130d74(6,uRam0c3bb3c8,uRam0c3bb3c4,uRam0c3bb3c0);
  return;
}

