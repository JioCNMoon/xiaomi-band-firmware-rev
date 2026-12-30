// FUN_0c80000c @ 0xc80000c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c80000c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((param_2 == 0) || (*(char *)(param_2 + 0x10) == '\0')) {
    return;
  }
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
    puVar8 = *(uint **)(param_2 + 8);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    if (puVar8 < (uint *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)puVar8 << 1));
      iVar2 = (int)&uStack_40 + 1;
    }
    else {
      if ((uint *)0xffffffef < puVar8) goto LAB_0c800304;
      iVar2 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      uStack_40 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
      puStack_3c = puVar8;
      iStack_38 = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar10,(undefined1 *)((int)puVar8 + 1));
  }
  else {
    uStack_40 = *(uint *)(param_2 + 4);
    puStack_3c = *(uint **)(param_2 + 8);
    iStack_38 = *(int *)(param_2 + 0xc);
  }
  puVar8 = puStack_3c;
  if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
    puVar8 = (uint *)((uStack_40 & 0xff) >> 1);
  }
  if (puVar8 == (uint *)0x0) {
    FUN_0c85475c(3,0x2cc9a164,0x2cc9a150,0x21);
    goto joined_r0x0c80010e;
  }
  iVar2 = FUN_0c15d7d4(&uStack_40,0x23,0xffffffff);
  if (iVar2 == -1) goto joined_r0x0c80010e;
  puVar8 = (uint *)(iVar2 + 1);
  if ((int)(uStack_40 << 0x1f) < 0) {
    puVar6 = puStack_3c;
    iVar2 = iStack_38;
    if (puStack_3c < puVar8) goto LAB_0c800304;
  }
  else {
    if ((uint *)(uint)((byte)uStack_40 >> 1) < puVar8) goto LAB_0c800304;
    puVar6 = (uint *)(uint)((byte)uStack_40 >> 1);
    iVar2 = (int)&uStack_40 + 1;
  }
  uVar9 = (int)puVar6 - (int)puVar8;
  if (0xffffffef < uVar9) goto LAB_0c800304;
  if (uVar9 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar9 * '\x02');
    uVar5 = (int)&uStack_34 + 1;
    if (uVar9 != 0) goto LAB_0c800172;
  }
  else {
    uVar12 = uVar9 + 0x10 & 0xfffffff0;
    uVar5 = FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar9;
    uStack_2c = uVar5;
LAB_0c800172:
    uVar5 = func_0x0c4c7d80(uVar5,(undefined1 *)(iVar2 + (int)puVar8),uVar9);
  }
  puVar8 = (uint *)param_1[1];
  puVar6 = (uint *)param_1[2];
  *(undefined1 *)(uVar5 + uVar9) = 0;
  uVar5 = uStack_2c;
  uVar9 = uStack_30;
  if (puVar8 == puVar6) {
    puVar8 = (uint *)((int)puVar8 - *param_1);
    iVar2 = (int)puVar8 >> 2;
    uVar9 = iVar2 * -0x55555555 + 1;
    if (0x15555555 < uVar9) goto LAB_0c800304;
    if (puVar8 < (uint *)0x7fffffed) {
      if ((uint)(iVar2 * 0x55555556) < uVar9) {
        puVar6 = puVar8 + 3;
        goto LAB_0c8001ac;
      }
      if (iVar2 * 0x55555556 != 0) {
        puVar6 = (uint *)(iVar2 << 3);
        goto LAB_0c8001ac;
      }
      iVar2 = 0;
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar6 = (uint *)0xfffffffc;
LAB_0c8001ac:
      iVar2 = FUN_0c689664(puVar6);
      puVar3 = (undefined1 *)((int)puVar6 + iVar2);
    }
    uVar5 = uStack_2c;
    uVar9 = uStack_30;
    puVar8 = (uint *)(iVar2 + (int)puVar8);
    if (puVar8 != (uint *)0x0) {
      if ((int)(uStack_34 << 0x1f) < 0) {
        if (uStack_30 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)(uStack_30 << 1);
        }
        else {
          if (0xffffffef < uStack_30) {
LAB_0c800304:
            heapcheck();
            (&stack0x00000258)[(int)puVar8] = (char)puVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar12 = uStack_30 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar12);
          *puVar8 = uVar12 | 1;
          puVar8[1] = uVar9;
          puVar8[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,uVar5,uVar9 + 1);
      }
      else {
        *puVar8 = uStack_34;
        puVar8[1] = uStack_30;
        puVar8[2] = uStack_2c;
      }
    }
    puVar11 = (uint *)*param_1;
    puVar14 = (uint *)param_1[1];
    puVar6 = puVar8;
    puVar13 = puVar14;
    if (puVar14 == puVar11) {
      *param_1 = (int)puVar8;
      param_1[1] = (int)(puVar8 + 3);
      iVar2 = param_1[2];
      param_1[2] = (int)puVar3;
LAB_0c8002d0:
      if (puVar11 == (uint *)0x0) goto LAB_0c8000ce;
    }
    else {
      do {
        puVar7 = puVar13 + -3;
        uVar9 = *puVar7;
        uVar5 = puVar13[-2];
        uVar12 = puVar13[-1];
        puVar13[-3] = 0;
        puVar6[-3] = uVar9;
        puVar6[-2] = uVar5;
        puVar6[-1] = uVar12;
        puVar13[-2] = 0;
        puVar13[-1] = 0;
        puVar6 = puVar6 + -3;
        puVar13 = puVar7;
      } while (puVar11 != puVar7);
      iVar1 = -0xc - (int)puVar11;
      puVar11 = (uint *)*param_1;
      puVar6 = (uint *)param_1[1];
      iVar2 = param_1[2];
      *param_1 = (int)(puVar8 + ((((uint)((int)puVar14 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1
                                ) * -3);
      param_1[2] = (int)puVar3;
      param_1[1] = (int)(puVar8 + 3);
      if (puVar11 == puVar6) goto LAB_0c8002d0;
      do {
        while (puVar8 = puVar6 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
          FUN_0c688864(puVar6[-1],*puVar8 & 0xfffffffe);
          puVar6 = puVar8;
          if (puVar8 == puVar11) goto LAB_0c800240;
        }
        puVar6 = puVar8;
      } while (puVar8 != puVar11);
    }
LAB_0c800240:
    FUN_0c688864(puVar11,iVar2 - (int)puVar11);
  }
  else {
    if (puVar8 != (uint *)0x0) {
      if ((int)(uStack_34 << 0x1f) < 0) {
        if (uStack_30 < 0xb) {
          puVar3 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)(uStack_30 << 1);
        }
        else {
          if (0xffffffef < uStack_30) goto LAB_0c800304;
          uVar12 = uStack_30 + 0x10 & 0xfffffff0;
          puVar3 = (undefined1 *)FUN_0c689664(uVar12);
          *puVar8 = uVar12 | 1;
          puVar8[1] = uVar9;
          puVar8[2] = (uint)puVar3;
        }
        func_0x0c4c7d80(puVar3,uVar5,uVar9 + 1);
      }
      else {
        *puVar8 = uStack_34;
        puVar8[1] = uStack_30;
        puVar8[2] = uStack_2c;
      }
    }
    param_1[1] = (int)(puVar8 + 3);
  }
LAB_0c8000ce:
  FUN_0c85475c(1,0x2cc9a1a0,0x2cc9a150,0x29);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
joined_r0x0c80010e:
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  return;
}


