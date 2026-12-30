// FUN_0c9d9e88 @ 0xc9d9e88  (thumb)

int FUN_0c9d9e88(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 auStack_28 [4];
  
  iVar2 = func_0x0ca008e0(0x58);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb9997c,0x2ccb5a34,0x2cdbfa0c);
    return 0;
  }
  func_0x0ca01220(iVar2,param_1,0x58);
  if (*(int *)(iVar2 + 0x2c) == 0) {
    FUN_0c1315c8(auStack_28);
    *(undefined4 *)(iVar2 + 0x2c) = auStack_28[0];
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_0c9d9f10;
LAB_0c9d9eb0:
    puVar11 = *(undefined4 **)(iVar2 + 0x20);
    puVar4 = puVar11;
    if (puVar11 != (undefined4 *)0x0) {
      iVar3 = func_0x0ca00c88(puVar11);
      puVar4 = (undefined4 *)func_0x0ca008e0(iVar3 + 1);
      if (puVar4 != (undefined4 *)0x0) {
        func_0x0ca01220(puVar4,puVar11,iVar3 + 1);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) != 0) goto LAB_0c9d9eb0;
LAB_0c9d9f10:
    puVar4 = (undefined4 *)func_0x0ca008e0(0x2e);
    if (puVar4 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x2cb9c974;
      puVar11 = puVar4;
      do {
        puVar12 = puVar11;
        uVar7 = *puVar13;
        uVar8 = puVar13[1];
        uVar9 = puVar13[2];
        uVar10 = puVar13[3];
        bVar14 = puVar13 != (undefined4 *)0x2cb9c984;
        puVar13 = puVar13 + 4;
        *puVar12 = uVar7;
        puVar12[1] = uVar8;
        puVar12[2] = uVar9;
        puVar12[3] = uVar10;
        uVar1 = uRam2cb9c9a0;
        uVar8 = uRam2cb9c99c;
        uVar7 = uRam2cb9c998;
        puVar11 = puVar12 + 4;
      } while (bVar14);
      puVar12[4] = *puVar13;
      puVar12[5] = uVar7;
      puVar12[6] = uVar8;
      *(undefined2 *)(puVar12 + 7) = uVar1;
      iVar3 = *(int *)(iVar2 + 0x1c);
      *(undefined4 **)(iVar2 + 0x20) = puVar4;
      goto joined_r0x0c9d9f60;
    }
  }
  iVar3 = *(int *)(iVar2 + 0x1c);
  *(undefined4 **)(iVar2 + 0x20) = puVar4;
joined_r0x0c9d9f60:
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)func_0x0ca008e0(0x28);
    if (puVar4 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x2cb9c368;
      puVar11 = puVar4;
      do {
        puVar12 = puVar11;
        uVar7 = *puVar13;
        uVar8 = puVar13[1];
        uVar9 = puVar13[2];
        uVar10 = puVar13[3];
        bVar14 = puVar13 != (undefined4 *)0x2cb9c378;
        puVar13 = puVar13 + 4;
        *puVar12 = uVar7;
        puVar12[1] = uVar8;
        puVar12[2] = uVar9;
        puVar12[3] = uVar10;
        uVar7 = uRam2cb9c38c;
        puVar11 = puVar12 + 4;
      } while (bVar14);
      puVar12[4] = *puVar13;
      puVar12[5] = uVar7;
    }
    *(undefined4 **)(iVar2 + 0x1c) = puVar4;
    return iVar2;
  }
  iVar5 = func_0x0ca00c88(iVar3);
  iVar6 = func_0x0ca008e0(iVar5 + 1);
  if (iVar6 != 0) {
    func_0x0ca01220(iVar6,iVar3,iVar5 + 1);
  }
  *(int *)(iVar2 + 0x1c) = iVar6;
  return iVar2;
}


