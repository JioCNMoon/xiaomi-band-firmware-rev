// FUN_0c3955f2 @ 0xc3955f2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3955f2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c36f560();
  uVar15 = FUN_0c36f580();
  uVar2 = FUN_0c12c2f0(param_2,0,10);
  if ((int)(uint)(uVar2 < (uint)uVar15) <= -(int)((ulonglong)uVar15 >> 0x20)) {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar2 << 1));
    uVar8 = (int)&uStack_58 + 1;
    if (uVar2 != 0) goto LAB_0c39574a;
  }
  else {
    uVar11 = uVar2 + 0x10 & 0xfffffff0;
    uVar8 = FUN_0c689664(uVar11);
    uStack_58 = uVar11 | 1;
    uStack_54 = uVar2;
    uStack_50 = uVar8;
LAB_0c39574a:
    uVar8 = func_0x0c4c8db0(uVar8,param_1,uVar2);
  }
  *(undefined1 *)(uVar8 + uVar2) = 0;
  uStack_4c = 0x2f02;
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_58,(int)&uStack_4c + 1,1);
  uStack_64 = *puVar3;
  uStack_60 = puVar3[1];
  uStack_5c = puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar2 << 1));
    iVar7 = (int)&uStack_40 + 1;
    if (uVar2 != 0) goto LAB_0c39581a;
  }
  else {
    uVar8 = uVar2 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar8);
    uStack_40 = uVar8 | 1;
    uStack_3c = uVar2;
    iStack_38 = iVar7;
LAB_0c39581a:
    iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar2);
  }
  *(undefined1 *)(iVar7 + uVar2) = 0;
  iVar7 = iStack_38;
  uVar2 = uStack_3c;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar7 = (int)&uStack_40 + 1;
    uVar2 = uStack_40 >> 1 & 0x7f;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_64,iVar7,uVar2);
  uStack_34 = *puVar3;
  uStack_30 = puVar3[1];
  uStack_2c = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c688864(uStack_5c,uStack_64 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
  }
  puVar6 = (undefined4 *)param_3[1];
  puVar14 = (undefined4 *)param_3[2];
  if (puVar6 < puVar14) {
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      *puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 7) = 0;
    }
    param_3[1] = (int)puVar6 + 0xb;
    goto LAB_0c3956fa;
  }
  puVar4 = (undefined4 *)*param_3;
  iVar7 = (int)puVar6 - (int)puVar4;
  uVar2 = iVar7 * -0x45d1745d + 1;
  if (0x1745d174 < uVar2) {
    heapcheck();
    *(int *)(iVar7 + 0x78) = iVar7;
    uStack_50 = (uint)*(ushort *)(iVar7 + 0x1c);
    if (iVar7 == 0xb7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_68 = 0x74d14517;
    FUN_0c70fcec(&uStack_68,0x2cd9a76c,&uStack_50);
    iVar7 = FUN_0c689664(uStack_68);
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cb76a9c,0x2cb767a4);
    }
    else {
      FUN_0c70f540(&uStack_64,iVar7,uStack_68);
      iVar12 = FUN_0c70fc74(&uStack_64,0x2cd9a76c,&uStack_50);
      uVar13 = uStack_68;
      if (iVar12 == 0) {
        FUN_0c130d20(3,0x2cb76ab0,0x2cb767a4,uStack_68);
        FUN_0c688860(iVar7);
        return;
      }
      uStack_68 = 0x74d14517;
      uStack_64 = 0x74d14517;
      FUN_0c9fdc5c(uRam1745d18c,10,iVar7,uVar13);
      FUN_0c688860(iVar7);
    }
    return;
  }
  uVar8 = (int)puVar14 - (int)puVar4;
  if (uVar8 < 0x7ffffff4) {
    if (uVar8 * 0x745d1746 < uVar2) {
      iVar12 = iVar7 + 0xb;
      goto LAB_0c39578a;
    }
    if (uVar8 * 0x745d1746 != 0) {
      iVar12 = uVar8 * 2;
      goto LAB_0c39578a;
    }
    iVar5 = 0;
    iVar12 = 0;
    puVar9 = puVar6;
  }
  else {
    iVar12 = -4;
LAB_0c39578a:
    iVar5 = FUN_0c689664(iVar12);
    puVar4 = (undefined4 *)*param_3;
    puVar14 = (undefined4 *)param_3[2];
    iVar12 = iVar5 + iVar12;
    puVar9 = (undefined4 *)param_3[1];
  }
  puVar6 = (undefined4 *)(iVar5 + iVar7);
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + iVar7) = 0;
    puVar6[1] = 0;
    *(undefined4 *)((int)puVar6 + 7) = 0;
  }
  puVar10 = puVar6;
  if (puVar9 != puVar4) {
    iVar7 = -0xb;
    do {
      uVar13 = *(undefined4 *)((int)puVar9 + iVar7 + 4);
      *(undefined4 *)((int)puVar6 + iVar7) = *(undefined4 *)((int)puVar9 + iVar7);
      *(undefined4 *)((int)puVar6 + iVar7 + 4) = uVar13;
      iVar5 = iVar7 + -0xb;
      uVar1 = *(undefined1 *)((int)puVar9 + iVar7 + 10);
      *(undefined2 *)((int)puVar6 + iVar7 + 8) = *(undefined2 *)((int)puVar9 + iVar7 + 8);
      *(undefined1 *)((int)puVar6 + iVar7 + 10) = uVar1;
      iVar7 = iVar5;
    } while (iVar5 != (int)puVar4 + (-0xb - (int)puVar9));
    puVar10 = (undefined4 *)(((int)puVar4 - (int)puVar9) + (int)puVar6);
  }
  *param_3 = puVar10;
  param_3[1] = (int)puVar6 + 0xb;
  param_3[2] = iVar12;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c688864(puVar4,(int)puVar14 - (int)puVar4);
    puVar6 = (undefined4 *)(param_3[1] + -0xb);
  }
LAB_0c3956fa:
  FUN_0c36eaec(&uStack_34,puVar6);
  uVar2 = uStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    uVar2 = (int)&uStack_34 + 1;
  }
  FUN_0c130d20(7,0x2cb76a40,0x2cb767a4,uVar2);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


