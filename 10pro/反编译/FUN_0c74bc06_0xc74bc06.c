// FUN_0c74bc06 @ 0xc74bc06  (thumb)

undefined4 FUN_0c74bc06(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar2 = *piRam2013c118;
  *(undefined1 *)((int)param_1 + 6) = param_4;
  piVar3 = (int *)param_1[3];
  update_train_info_bak(*(undefined4 *)(iVar2 + 0x88));
  *(undefined4 *)(iVar2 + 0x88) = 0;
  update_train_info_bak(*(undefined4 *)(iVar2 + 0x8c));
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x8c) = 0;
  if (*param_1 == 0) {
    *param_1 = *(int *)(iVar2 + 0x70);
  }
  else {
    *(int *)(iVar2 + 0x70) = *param_1;
  }
  iVar1 = *(int *)(iVar2 + 0x80);
  if (iVar1 == 0) {
    if (piVar3 == (int *)0x0) {
      uVar5 = 1;
      goto LAB_0c74bcb4;
    }
    iVar4 = *piVar3;
    uVar5 = 1;
    if (iVar4 == 0) goto LAB_0c74bc6c;
  }
  else {
    uVar5 = *(undefined1 *)(iVar1 + 2);
    if (piVar3 == (int *)0x0) {
LAB_0c74bcb4:
      FUN_0c739850(0,0,1,uVar5);
      return 0;
    }
    iVar4 = *piVar3;
    if (iVar4 == 0) goto LAB_0c74bc6c;
    iVar1 = FUN_0c130b48(iVar1,iVar4,0xc);
    if (iVar1 == 0) {
      status_init(iVar4);
      *piVar3 = 0;
      goto LAB_0c74bc6c;
    }
  }
  *(int *)(iVar2 + 0x84) = iVar4;
  *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
LAB_0c74bc6c:
  *(uint *)(iVar2 + 0x78) = (uint)*(ushort *)((int)piVar3 + 6) * 10;
  *(uint *)(iVar2 + 0x7c) = (uint)*(ushort *)(piVar3 + 2) * 0x500;
  FUN_0c739850(*piVar3,piVar3 + 1,1,uVar5);
  *piVar3 = 0;
  return 0;
}


