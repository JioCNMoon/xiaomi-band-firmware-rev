// FUN_0c39534a @ 0xc39534a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c39534a(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c36f560();
  uVar13 = FUN_0c36f580();
  uVar2 = FUN_0c12c2f0(param_2,0,10);
  if ((int)(uint)(uVar2 < (uint)uVar13) <= -(int)((ulonglong)uVar13 >> 0x20)) {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar2 << 1));
    iVar10 = (int)&uStack_58 + 1;
    if (uVar2 != 0) goto LAB_0c39549c;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar7);
    uStack_58 = uVar7 | 1;
    uStack_54 = uVar2;
    iStack_50 = iVar10;
LAB_0c39549c:
    iVar10 = func_0x0c4c8db0(iVar10,param_1,uVar2);
  }
  *(undefined1 *)(iVar10 + uVar2) = 0;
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
    iVar10 = (int)&uStack_40 + 1;
    if (uVar2 != 0) goto LAB_0c39556c;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar7);
    uStack_40 = uVar7 | 1;
    uStack_3c = uVar2;
    iStack_38 = iVar10;
LAB_0c39556c:
    iVar10 = func_0x0c4c8db0(iVar10,param_2,uVar2);
  }
  *(undefined1 *)(iVar10 + uVar2) = 0;
  iVar10 = iStack_38;
  uVar2 = uStack_3c;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar10 = (int)&uStack_40 + 1;
    uVar2 = uStack_40 >> 1 & 0x7f;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_64,iVar10,uVar2);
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
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
  }
  puVar6 = (undefined4 *)param_3[1];
  puVar12 = (undefined4 *)param_3[2];
  if (puVar6 < puVar12) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 3) = 0;
    }
    param_3[1] = (int)puVar6 + 7;
    goto LAB_0c39544e;
  }
  puVar4 = (undefined4 *)*param_3;
  iVar10 = (int)puVar6 - (int)puVar4;
  uVar2 = iVar10 * -0x49249249 + 1;
  if (0x24924924 < uVar2) {
    heapcheck();
    uRam2492499c = 0x24924924;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = (int)puVar12 - (int)puVar4;
  if (uVar7 < 0x7ffffff8) {
    if (uVar7 * 0x6db6db6e < uVar2) {
      iVar11 = iVar10 + 7;
      goto LAB_0c3954de;
    }
    if (uVar7 * 0x6db6db6e != 0) {
      iVar11 = uVar7 * 2;
      goto LAB_0c3954de;
    }
    iVar5 = 0;
    iVar11 = 0;
    puVar8 = puVar6;
  }
  else {
    iVar11 = -4;
LAB_0c3954de:
    iVar5 = FUN_0c689664(iVar11);
    puVar4 = (undefined4 *)*param_3;
    puVar12 = (undefined4 *)param_3[2];
    iVar11 = iVar5 + iVar11;
    puVar8 = (undefined4 *)param_3[1];
  }
  puVar6 = (undefined4 *)(iVar5 + iVar10);
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + iVar10) = 0;
    *(undefined4 *)((int)puVar6 + 3) = 0;
  }
  puVar9 = puVar6;
  if (puVar8 != puVar4) {
    iVar10 = -7;
    do {
      *(undefined4 *)((int)puVar6 + iVar10) = *(undefined4 *)((int)puVar8 + iVar10);
      uVar1 = *(undefined1 *)((int)puVar8 + iVar10 + 6);
      iVar5 = iVar10 + -7;
      *(undefined2 *)((int)puVar6 + iVar10 + 4) = *(undefined2 *)((int)puVar8 + iVar10 + 4);
      *(undefined1 *)((int)puVar6 + iVar10 + 6) = uVar1;
      iVar10 = iVar5;
    } while (iVar5 != (int)puVar4 + (-7 - (int)puVar8));
    puVar9 = (undefined4 *)(((int)puVar4 - (int)puVar8) + (int)puVar6);
  }
  *param_3 = puVar9;
  param_3[1] = (int)puVar6 + 7;
  param_3[2] = iVar11;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c688864(puVar4,(int)puVar12 - (int)puVar4);
    puVar6 = (undefined4 *)(param_3[1] + -7);
  }
LAB_0c39544e:
  FUN_0c36e568(&uStack_34,puVar6);
  uVar2 = uStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    uVar2 = (int)&uStack_34 + 1;
  }
  FUN_0c130d20(7,0x2cb76a18,0x2cb767a4,uVar2);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  return;
}


