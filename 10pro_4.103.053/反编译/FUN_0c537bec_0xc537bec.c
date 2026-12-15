// FUN_0c537bec @ 0xc537bec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c537bec(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iStack_30;
  uint uStack_2c;
  
  iVar1 = FUN_0ca4eea8(param_2,0x2cc22818,10);
  if (iVar1 == 0) {
    param_2 = param_2 + 10;
  }
  uVar2 = FUN_0ca4edf8(param_2,0x2f);
  uVar3 = FUN_0ca4edf8(param_2,0x3f);
  if (uVar2 == 0) {
    uVar2 = uVar3;
    if (uVar3 != 0) goto LAB_0c537c1e;
    iVar1 = func_0x0c5975d8(param_2);
  }
  else {
    if ((uVar3 != 0) && (uVar3 <= uVar2)) {
      uVar2 = uVar3;
    }
LAB_0c537c1e:
    iVar1 = uVar2 - param_2;
  }
  if ((*(byte *)(param_1 + 0x2c) & 1) == 0) {
    *(ushort *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 1;
  }
  else {
    **(undefined1 **)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  puVar5 = (uint *)(param_1 + 0x20);
  FUN_0c9c25bc(param_1 + 0x2c,param_2,iVar1);
  FUN_0c9c2d70(puVar5,0x2cc22818);
  uVar2 = func_0x0cbbb1f8(param_2);
  if ((int)((uint)*(byte *)puVar5 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x24);
    uVar7 = *puVar5 & 0xfffffffe;
    uVar8 = uVar7 - 1;
    if (uVar2 <= uVar8 - uVar3) {
      if (uVar2 == 0) {
        return puVar5;
      }
      iVar1 = *(int *)(param_1 + 0x28);
LAB_0c9c3070:
      func_0x0cbbb490(iVar1 + uVar3,param_2,uVar2);
      iVar6 = uVar3 + uVar2;
      bVar10 = -1 < (int)((uint)*(byte *)puVar5 << 0x1f);
      if (bVar10) {
        *(char *)puVar5 = (char)iVar6 * '\x02';
      }
      if (!bVar10) {
        *(int *)(param_1 + 0x24) = iVar6;
      }
      *(undefined1 *)(iVar1 + iVar6) = 0;
      return puVar5;
    }
    uVar9 = uVar2 + uVar3;
    if (-uVar8 - 0x12 < uVar9 - uVar8) {
LAB_0c9c3188:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iStack_30 = *(int *)(param_1 + 0x28);
    if (uVar8 < 0x7fffffe7) {
      uVar4 = uVar8 * 2;
      if (uVar8 * 2 < uVar9) {
        uVar4 = uVar9;
      }
      if (10 < uVar4) goto LAB_0c9c3138;
      uVar4 = 0xb;
      uStack_2c = 5;
      goto LAB_0c9c3142;
    }
    iVar1 = FUN_0c9c1e5c(0xffffffef);
    if (uVar3 != 0) {
      uStack_2c = 0x7ffffff7;
      goto LAB_0c9c3164;
    }
    func_0x0cbbb388(iVar1,param_2,uVar9);
    uStack_2c = 0x7ffffff7;
  }
  else {
    uVar3 = (uint)(*(byte *)puVar5 >> 1);
    if (uVar2 <= 10 - uVar3) {
      if (uVar2 == 0) {
        return puVar5;
      }
      iVar1 = param_1 + 0x21;
      goto LAB_0c9c3070;
    }
    uVar9 = uVar2 + uVar3;
    if (0xffffffe3 < uVar9 - 10 && uVar9 != 0xffffffee) goto LAB_0c9c3188;
    uVar4 = uVar9;
    if (uVar9 < 0x14) {
      uVar4 = 0x14;
    }
    uVar8 = 10;
    uVar7 = 0xb;
    iStack_30 = param_1 + 0x21;
LAB_0c9c3138:
    uVar4 = uVar4 + 0x10 & 0xfffffff0;
    uStack_2c = uVar4 >> 1;
LAB_0c9c3142:
    iVar1 = FUN_0c9c1e5c(uVar4);
    if (uVar3 != 0) {
LAB_0c9c3164:
      iVar1 = func_0x0cbbb490(iVar1,iStack_30,uVar3);
    }
    func_0x0cbbb388(iVar1 + uVar3,param_2,uVar2);
    if (uVar8 == 10) goto LAB_0c9c30fa;
  }
  FUN_0c9c1eac(iStack_30,uVar7);
LAB_0c9c30fa:
  *puVar5 = uStack_2c << 1 | 1;
  *(uint *)(param_1 + 0x24) = uVar9;
  *(int *)(param_1 + 0x28) = iVar1;
  *(undefined1 *)(iVar1 + uVar9) = 0;
  return puVar5;
}


