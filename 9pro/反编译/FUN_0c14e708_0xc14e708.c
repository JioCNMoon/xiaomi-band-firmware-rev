// FUN_0c14e708 @ 0xc14e708  (thumb)

undefined4 FUN_0c14e708(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 <= param_3) {
    return 0;
  }
  iVar4 = param_4 - param_3;
  if (-1 < *(char *)(param_2 + 7)) {
    uVar1 = FUN_0c14e67a(param_1,param_2 + 0x10 + param_3,iVar4,(int)*(char *)(param_2 + 7),param_4)
    ;
    return uVar1;
  }
  iVar5 = param_2 + 0x10 + param_3 * 2;
  uVar2 = 0;
  for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
    uVar2 = uVar2 | *(ushort *)(iVar5 + iVar3 * 2);
  }
  iVar3 = *(int *)(param_1 + 8) + iVar4;
  if (*(int *)(param_1 + 0xc) < iVar3) {
    iVar3 = FUN_0c14e4e0(param_1,iVar3);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0c14e746;
    if (uVar2 < 0x100) goto LAB_0c14e79e;
    iVar3 = motion_settings(param_1);
  }
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_0c14e79e:
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      *(char *)(*(int *)(param_1 + 4) + iVar3 + *(int *)(param_1 + 8) + 0x10) =
           (char)*(undefined2 *)(iVar5 + iVar3 * 2);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
    return 0;
  }
LAB_0c14e746:
  func_0x0c4349f0(*(int *)(param_1 + 4) + (*(int *)(param_1 + 8) + 8) * 2,iVar5,iVar4 * 2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
  return 0;
}


