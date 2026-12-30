// FUN_0c778fd0 @ 0xc778fd0  (thumb)

void FUN_0c778fd0(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  bool bVar13;
  
  if (param_1 == 0) goto LAB_0c77908a;
  *(undefined1 *)(param_3 + 7) = 1;
  iVar3 = FUN_0c735d74(param_3);
  piVar11 = (int *)*piRam2013c484;
  if (iVar3 != 0) {
    for (puVar10 = (undefined4 *)*piVar11; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[-2]) {
      if ((iVar3 == puVar10[3]) && (-1 < (int)(puVar10[8] << 0x18))) goto LAB_0c77900e;
    }
  }
  puVar10 = (undefined4 *)FUN_0c72ac14(0x28);
  FUN_0c72ac34(piVar11,puVar10);
  *(undefined2 *)(puVar10 + 9) = 0xffff;
LAB_0c77900e:
  if (-1 < (int)(puVar10[8] << 0x1e)) {
    uVar6 = 0x4002;
    if ((puVar10[8] & 0x80) != 0) {
      uVar6 = 1;
    }
    uVar6 = FUN_0c73f1cc(param_3,uVar6);
    *puVar10 = uVar6;
    uVar6 = FUN_0c735d74(param_3);
    puVar10[3] = uVar6;
    puVar10[8] = puVar10[8] | 2;
  }
  iVar3 = *piRam2013c484 + 8;
  puVar4 = (undefined4 *)FUN_0c72ac14(0x10);
  FUN_0c72ac34(iVar3,puVar4);
  *puVar4 = *(undefined4 *)(param_3 + 8);
  puVar4[1] = *(undefined4 *)(param_3 + 0xc);
  puVar4[2] = puVar10;
  if (*(byte **)(puVar10[3] + 0x14) == (byte *)0x0) {
    bVar7 = *(byte *)(*piRam2013c484 + 0x15);
  }
  else {
    bVar1 = **(byte **)(puVar10[3] + 0x14);
    bVar7 = *(byte *)(*piRam2013c484 + 0x15);
    if (*(byte *)(*piRam2013c484 + 0x15) < bVar1) {
      bVar7 = bVar1;
    }
  }
  *(byte *)((int)puVar4 + 0xe) = bVar7;
  if (*(char *)(param_3 + 0x10) == '\0') {
    *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 8;
  }
  else {
    cVar2 = *(char *)(puVar10[3] + 0x13);
    iVar5 = FUN_0c73eb98();
    bVar13 = iVar5 == 0;
    if (bVar13) {
      puVar10 = (undefined4 *)0x38;
    }
    uVar8 = SUB41(puVar10,0);
    if (bVar13) {
      iVar3 = 0x3c;
    }
    else {
      uVar8 = 0x39;
    }
    uVar12 = (undefined1)iVar3;
    if (!bVar13) {
      uVar12 = 0x3d;
    }
    uVar9 = uVar12;
    if ((cVar2 == '\0') && (iVar3 = FUN_0c73eb7c(), uVar9 = uVar8, iVar3 != 3)) {
      uVar9 = uVar12;
    }
    *(undefined1 *)((int)puVar4 + 0xd) = uVar9;
    iVar3 = Ascender();
    if (iVar3 == 0) {
      if (*(byte *)(param_3 + 0x10) != 3) {
        if (3 < *(byte *)(param_3 + 0x10)) {
          *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 0x10;
        }
        goto LAB_0c779084;
      }
    }
    else {
      *(undefined1 *)(param_3 + 0x10) = 3;
    }
    *(undefined1 *)((int)puVar4 + 0xe) = 0x10;
    *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 0x22;
  }
LAB_0c779084:
  FUN_0c77807c(puVar4);
LAB_0c77908a:
  status_init(param_3);
  return;
}


