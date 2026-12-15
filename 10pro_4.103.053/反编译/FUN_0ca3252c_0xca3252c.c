// FUN_0ca3252c @ 0xca3252c  (thumb)

byte * FUN_0ca3252c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  bVar1 = *param_1;
  if (((-1 < (int)((uint)bVar1 << 0x1f)) || (*(int *)(param_1 + 0x78) != 1)) ||
     (uVar7 = bVar1 & 2, (bVar1 & 2) != 0)) {
    return param_1;
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    pbVar3 = (byte *)FUN_0ca2f56c(param_1,*(undefined4 *)(param_1 + 0x9c),
                                  *(undefined4 *)(param_1 + 0x98),*(int *)(param_1 + 0x2c),param_4);
    *param_1 = *param_1 | 2;
    return pbVar3;
  }
  iVar9 = *(int *)(param_1 + 8);
  FUN_0ca2dc30(iVar9,*(undefined4 *)(param_1 + 0x9c));
  *(uint *)(iVar9 + 0x140) = uVar7;
  iVar6 = iRam200ee68c;
  *(int *)(iVar9 + 0x16c) = *(int *)(iVar9 + 0x16c) + -1;
  *(uint *)(param_1 + 0x9c) = uVar7;
  if (iVar6 << 0x17 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfada4,*(undefined4 *)(param_1 + 0x30));
  }
  FUN_0ca2e5dc();
  iVar6 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar6 + 0x3c) == 0) || (*(int *)(param_1 + 0x1c) == *(int *)(iVar6 + 0xdd4))) {
    FUN_0ca38204(param_1);
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar8);
  }
  else {
    FUN_0ca32308(param_1,*(int *)(iVar6 + 0xdd4),0x2ccfad9c,0,0);
    iVar6 = *(int *)(param_1 + 8);
    FUN_0ca38204(param_1);
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar8);
    if (iVar6 == 0) goto LAB_0ca3242c;
  }
  if (*(code **)(iVar6 + 0x5c) != (code *)0x0) {
    (**(code **)(iVar6 + 0x5c))(param_1);
  }
LAB_0ca3242c:
  iVar6 = *(int *)(param_1 + 0x20);
  piVar4 = *(int **)(param_1 + 0x24);
  pbVar3 = param_1 + 0x20;
  *(int **)(iVar6 + 4) = piVar4;
  *piVar4 = iVar6;
  *(byte **)(param_1 + 0x20) = pbVar3;
  *(byte **)(param_1 + 0x24) = pbVar3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_0ca37f04(uVar8);
  iVar6 = *(int *)(param_1 + 8);
  if (0 < *(int *)(param_1 + 0x28)) {
    FUN_0ca30e50(iVar6,*(int *)(param_1 + 0x28),1,0x5de);
    iVar6 = *(int *)(param_1 + 8);
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (iRam200ee68c << 0x1e < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa900,param_1,*(undefined4 *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0ca2d04c(0x2ccfa89c,0x5b9);
  }
  if (pbVar3 != *(byte **)(param_1 + 0x20)) {
    FUN_0ca2d04c(0x2ccfa89c,0x5bb);
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    pbVar5 = *(byte **)(param_1 + 0xc);
    pbVar3 = param_1 + 0xc;
    if (pbVar3 != pbVar5) {
      puVar2 = *(undefined4 **)(param_1 + 0x10);
      iVar9 = *(int *)(param_1 + 8);
      *(undefined4 **)(pbVar5 + 4) = puVar2;
      *puVar2 = pbVar5;
      uVar7 = *(uint *)(param_1 + 0x30);
      *(byte **)(param_1 + 0xc) = pbVar3;
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      *(byte **)(param_1 + 0x10) = pbVar3;
      iVar9 = iVar9 + (uVar7 & 0xff) * 0xc;
      *(int *)(iVar9 + 0x17c) = *(int *)(iVar9 + 0x17c) + -1;
    }
    FUN_0ca2dd2c(iVar6,param_1);
    *(undefined4 *)(iVar6 + 0x140) = 0;
    *(int *)(iVar6 + 0x168) = *(int *)(iVar6 + 0x168) + -1;
    return (byte *)0x1;
  }
  param_1[1] = param_1[1] | 2;
  return (byte *)0x1;
}


