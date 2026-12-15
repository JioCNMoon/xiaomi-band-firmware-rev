// FUN_0c895fdc @ 0xc895fdc  (thumb)

void FUN_0c895fdc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xae) << 0x1d)) {
    FUN_0c895f38(param_1,1);
  }
  iVar4 = *(int *)(param_1 + 0x84);
  if (((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) &&
     (iVar3 = *(int *)(param_1 + 0x88), iVar3 != 0)) {
    if (iVar4 == -1) goto LAB_0c89605c;
    if (((iVar4 < *(int *)(param_1 + 0x90)) && (iVar2 = *(int *)(iVar3 + iVar4 * 4), iVar2 != 0)) &&
       (*(int *)(iVar2 + 0x30) != 0)) {
      if ((*(char *)(iVar2 + 0x35) != '\0') && (*(code **)(iVar2 + 0x14) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x14))(0,*(int *)(iVar2 + 0x30),0,0,*(undefined4 *)(iVar2 + 0x28));
      }
      FUN_0c88fbf0(param_1);
      iVar4 = *(int *)(param_1 + 0x84);
      goto LAB_0c896034;
    }
    iVar2 = *(int *)(param_1 + 200);
    iVar1 = iVar2;
  }
  else {
LAB_0c896034:
    if ((iVar4 == -1) || (iVar2 = *(int *)(param_1 + 200), iVar2 == 0)) goto LAB_0c89605c;
    iVar3 = *(int *)(param_1 + 0x88);
    iVar1 = iVar3;
  }
  if (((iVar1 != 0) && (*(int *)(param_1 + 0xcc) != iVar4)) &&
     (iVar3 = *(int *)(iVar3 + iVar4 * 4), iVar3 != 0)) {
    FUN_0c8ab63c(iVar2,*(undefined2 *)(iVar3 + 0x24));
    *(int *)(param_1 + 0xcc) = iVar4;
  }
LAB_0c89605c:
  FUN_0c890aac(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c86ef00();
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  return;
}


