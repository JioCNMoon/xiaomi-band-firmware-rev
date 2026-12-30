// FUN_0c2352fc @ 0xc2352fc  (thumb)

void FUN_0c2352fc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cc08884,*(int *)(*param_1 + 8),param_4);
  }
  iVar2 = param_1[2];
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x88) == '\0')) goto LAB_0c23535e;
  if (*(char *)(iVar2 + 0x88) == '\x01') {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
LAB_0c235378:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb405dc,*(int *)(*param_1 + 8),param_4);
    }
  }
  else if (param_2 != 0) goto LAB_0c235378;
  FUN_0c240c70(iVar2 + 0x50);
  FUN_0c240c70(iVar2 + 0x60);
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  *(undefined1 *)(iVar2 + 0x78) = 1;
  *(ushort *)(iVar2 + 0x88) = *(ushort *)(iVar2 + 0x88) & 0xfd00;
LAB_0c23535e:
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  }
  return;
}


