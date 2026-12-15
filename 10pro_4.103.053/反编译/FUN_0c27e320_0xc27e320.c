// FUN_0c27e320 @ 0xc27e320  (thumb)

int FUN_0c27e320(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  int *piVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c27bb18();
  FUN_0c279ac8(uVar1,0xc27e06d);
  *param_2 = param_4;
  param_2[1] = param_5;
  param_2[2] = param_1;
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
  piVar4 = param_2 + 3;
  if (param_3 == 2) {
    iVar2 = FUN_0c27bb18();
    param_2[3] = iVar2 + 0x80;
    puVar3 = *(undefined4 **)(iVar2 + 0x84);
    param_2[4] = puVar3;
    *puVar3 = piVar4;
    *(int **)(iVar2 + 0x84) = piVar4;
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x78) != iVar2 + 0x78) goto LAB_0c27e370;
    iVar2 = FUN_0c27bb18();
    piVar4 = (int *)(iVar2 + 0x78);
  }
  iVar2 = FUN_0c27bb18();
  *piVar4 = iVar2 + 0x70;
  puVar3 = *(undefined4 **)(iVar2 + 0x74);
  piVar4[1] = (int)puVar3;
  *puVar3 = piVar4;
  *(int **)(iVar2 + 0x74) = piVar4;
  iVar2 = FUN_0c27bb18();
  if (*(int *)(iVar2 + 0x54) != 0) {
    iVar2 = FUN_0c27bb18();
    FUN_0c279bdc(iVar2 + 0x20);
  }
LAB_0c27e370:
  iVar2 = FUN_0c27bb18();
  iVar2 = FUN_0ca458a8(iVar2 + 0x38);
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
  iVar2 = FUN_0ca45934((int)uVar5,0);
  return -iVar2;
}


