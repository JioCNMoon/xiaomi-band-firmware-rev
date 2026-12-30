// FUN_0c13a060 @ 0xc13a060  (thumb)

undefined4 FUN_0c13a060(byte *param_1,ushort *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*param_3 < 0x10) {
    return 0xffffffda;
  }
  if (param_1[1] == 1) {
    iVar2 = *(int *)(param_1 + 4);
    param_2[1] = *(ushort *)(iVar2 + 0x74);
    iVar4 = *(int *)(iVar2 + 0x28);
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  else {
    if (param_1[1] != 2) {
      return 0xffffffa1;
    }
    iVar2 = *(int *)(param_1 + 4);
    param_2[1] = *(ushort *)(iVar2 + 0x30);
    iVar4 = *(int *)(iVar2 + 0x28);
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  if (iVar4 == 0) {
    bVar1 = *param_1;
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = (ushort)bVar1;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_3 = 0x10;
  }
  else {
    FUN_0c141b40();
    if (iVar2 == 0) {
      iVar2 = iVar4;
    }
    iVar4 = pG8y(iVar4,iVar2);
    if (iVar4 == 0) {
      truncated();
      return 0xffffffea;
    }
    *param_2 = (ushort)*param_1;
    uVar3 = *(undefined4 *)(iVar4 + 0x20);
    param_2[4] = 0;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 2) = uVar3;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_3 = 0x10;
    truncated();
  }
  return 0;
}


