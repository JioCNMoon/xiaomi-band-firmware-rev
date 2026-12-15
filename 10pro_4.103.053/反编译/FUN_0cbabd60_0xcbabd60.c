// FUN_0cbabd60 @ 0xcbabd60  (thumb)

undefined4 * FUN_0cbabd60(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  uVar6 = param_2[8];
  if (-1 < (int)(uVar6 << 0x1e)) {
    uVar4 = 0x4002;
    if ((uVar6 & 0x80) != 0) {
      uVar4 = 1;
    }
    uVar4 = FUN_0cb731e8(param_1,uVar4,uVar6 << 0x1e,uVar6,param_4);
    *param_2 = uVar4;
    uVar4 = FUN_0cb69da0(param_1);
    param_2[3] = uVar4;
    param_2[8] = param_2[8] | 2;
  }
  iVar7 = *piRam2014fb2c;
  puVar3 = (undefined4 *)FUN_0cb5fbec(0x10);
  FUN_0cb5fc0c(iVar7 + 8,puVar3);
  *puVar3 = *(undefined4 *)(param_1 + 8);
  puVar3[1] = *(undefined4 *)(param_1 + 0xc);
  puVar3[2] = param_2;
  if (*(byte **)(param_2[3] + 0x14) == (byte *)0x0) {
    bVar5 = *(byte *)(*piRam2014fb2c + 0x15);
  }
  else {
    bVar1 = **(byte **)(param_2[3] + 0x14);
    bVar5 = *(byte *)(*piRam2014fb2c + 0x15);
    if (*(byte *)(*piRam2014fb2c + 0x15) < bVar1) {
      bVar5 = bVar1;
    }
  }
  *(byte *)((int)puVar3 + 0xe) = bVar5;
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 8;
    return puVar3;
  }
  cVar2 = *(char *)(param_2[3] + 0x13);
  iVar7 = FUN_0cb72bb4();
  if (iVar7 == 0) {
    param_2 = (undefined4 *)0x38;
  }
  uVar8 = SUB41(param_2,0);
  if (iVar7 == 0) {
    uVar9 = 0x3c;
  }
  else {
    uVar8 = 0x39;
    uVar9 = 0x3d;
  }
  if ((cVar2 == '\0') && (iVar7 = FUN_0cb72b98(), iVar7 == 3)) {
    uVar9 = uVar8;
  }
  *(undefined1 *)((int)puVar3 + 0xd) = uVar9;
  iVar7 = FUN_0cb72bcc();
  if (iVar7 == 0) {
    if (*(byte *)(param_1 + 0x10) != 3) {
      if (*(byte *)(param_1 + 0x10) < 4) {
        return puVar3;
      }
      *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 0x10;
      return puVar3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 3;
  }
  *(undefined1 *)((int)puVar3 + 0xe) = 0x10;
  *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 0x22;
  return puVar3;
}


