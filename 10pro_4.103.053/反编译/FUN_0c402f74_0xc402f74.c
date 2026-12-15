// FUN_0c402f74 @ 0xc402f74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c402f74(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 < 0x21) {
    puVar8 = (uint *)(param_1 + 0xac);
    uVar4 = func_0x0cbbb1f8(param_2);
    if ((int)((uint)*(byte *)puVar8 << 0x1f) < 0) {
      uVar9 = *puVar8 & 0xfffffffe;
      uVar7 = uVar9 - 1;
      if (uVar4 <= uVar7) {
        iVar6 = *(int *)(param_1 + 0xb4);
        if (uVar4 != 0) {
LAB_0c9c2e0e:
          iVar6 = func_0x0cbbb490(iVar6,param_2,uVar4);
          if (-1 < (int)((uint)*(byte *)puVar8 << 0x1f)) goto LAB_0c9c2e08;
        }
        *(uint *)(param_1 + 0xb0) = uVar4;
LAB_0c9c2d9e:
        *(undefined1 *)(iVar6 + uVar4) = 0;
        return puVar8;
      }
      if (-uVar7 - 0x12 < uVar4 - uVar7) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uStack_2c = *(int *)(param_1 + 0xb4);
      if (uVar7 < 0x7fffffe7) {
        uVar9 = uVar7 * 2;
        if (uVar7 * 2 < uVar4) {
          uVar9 = uVar4;
        }
        if (10 < uVar9) goto LAB_0c9c2e34;
        iVar6 = FUN_0c9c1e5c(0xb);
        uVar10 = 5;
        goto LAB_0c9c2e48;
      }
      iVar6 = FUN_0c9c1e5c(0xffffffef);
      func_0x0cbbb388(iVar6,param_2,uVar4);
      uVar10 = 0x7ffffff7;
    }
    else {
      if (uVar4 < 0xb) {
        iVar6 = param_1 + 0xad;
        if (uVar4 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
        *(byte *)puVar8 = (byte)(uVar4 << 1);
        goto LAB_0c9c2d9e;
      }
      uVar7 = 10;
      uVar9 = uVar4;
      if (uVar4 < 0x14) {
        uVar9 = 0x14;
      }
      uStack_2c = param_1 + 0xad;
LAB_0c9c2e34:
      uVar10 = uVar9 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar10);
      uVar10 = uVar10 >> 1;
LAB_0c9c2e48:
      func_0x0cbbb388(iVar6,param_2,uVar4);
      if (uVar7 == 10) goto LAB_0c9c2de4;
      uVar9 = uVar7 + 1;
    }
    FUN_0c9c1eac(uStack_2c,uVar9);
LAB_0c9c2de4:
    *puVar8 = uVar10 << 1 | 1;
    *(uint *)(param_1 + 0xb0) = uVar4;
    *(int *)(param_1 + 0xb4) = iVar6;
    *(undefined1 *)(iVar6 + uVar4) = 0;
    return puVar8;
  }
  uVar4 = func_0x0c5975d8(param_2);
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c40307c;
  }
  else {
    uVar9 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar9);
    uStack_2c = uVar9 | 1;
    uStack_28 = uVar4;
    iStack_24 = iVar6;
LAB_0c40307c:
    iVar6 = func_0x0c595e30(iVar6,param_2,uVar4);
  }
  uVar9 = uStack_2c;
  uVar3 = uStack_38;
  *(undefined1 *)(iVar6 + uVar4) = 0;
  bVar11 = (uStack_2c & 1) == 0;
  bVar2 = (byte)uStack_2c;
  if (bVar11) {
    bVar2 = (byte)uStack_2c >> 1;
  }
  uVar4 = uStack_28;
  iVar6 = iStack_24;
  if (bVar11) {
    uVar4 = (uint)bVar2;
    iVar6 = (int)&uStack_2c + 1;
  }
  if (uVar4 < 0x20) {
    if (10 < uVar4) {
      uVar7 = uVar4 + 0x10 & 0xfffffff0;
      uVar10 = uVar7 >> 1;
      goto LAB_0c403004;
    }
    bVar2 = (byte)(uVar4 << 1);
    uStack_38 = (uint *)CONCAT31(uStack_38._1_3_,bVar2);
    if (uVar4 == 0) {
      bVar1 = *(byte *)(param_1 + 0xac);
      uStack_38._2_2_ = SUB42(uVar3,2);
      uStack_38._0_2_ = (ushort)bVar2;
      goto joined_r0x0c40302e;
    }
    iVar5 = (int)&uStack_38 + 1;
  }
  else {
    uVar10 = 0x18;
    uVar7 = 0x30;
    uVar4 = 0x20;
LAB_0c403004:
    iVar5 = FUN_0c9c1e5c(uVar7);
    uStack_38 = (uint *)(uVar10 << 1 | 1);
    uStack_34 = uVar4;
    iStack_30 = iVar5;
  }
  iVar6 = func_0x0c595c58(iVar5,iVar6,uVar4);
  bVar1 = *(byte *)(param_1 + 0xac);
  *(undefined1 *)(iVar6 + uVar4) = 0;
joined_r0x0c40302e:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xb4),*(uint *)(param_1 + 0xac) & 0xfffffffe);
    *(uint **)(param_1 + 0xac) = uStack_38;
    *(uint *)(param_1 + 0xb0) = uStack_34;
    *(int *)(param_1 + 0xb4) = iStack_30;
  }
  else {
    *(uint **)(param_1 + 0xac) = uStack_38;
    *(uint *)(param_1 + 0xb0) = uStack_34;
    *(int *)(param_1 + 0xb4) = iStack_30;
  }
  if ((uVar9 & 1) != 0) {
    puVar8 = (uint *)FUN_0c9c1e9c(iStack_24,uStack_2c & 0xfffffffe);
    return puVar8;
  }
  return uStack_38;
}


