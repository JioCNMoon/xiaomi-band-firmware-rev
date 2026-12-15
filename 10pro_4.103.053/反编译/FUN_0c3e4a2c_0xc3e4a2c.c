// FUN_0c3e4a2c @ 0xc3e4a2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

bool FUN_0c3e4a2c(int param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  bVar2 = *(byte *)(param_1 + 0x28);
  bVar1 = *param_2;
  if ((bVar2 & 1) == 0) {
    uVar9 = (uint)(bVar2 >> 1);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c3e4a4a;
    if (uVar9 != bVar1 >> 1) goto FUN_0c3e480c;
    pbVar8 = param_2 + 1;
LAB_0c3e4a7c:
    if (uVar9 != 0) {
      pbVar8 = pbVar8 + -1;
      pbVar6 = (byte *)(param_1 + 0x28);
      do {
        pbVar6 = pbVar6 + 1;
        pbVar8 = pbVar8 + 1;
        if (*pbVar6 != *pbVar8) goto FUN_0c3e480c;
      } while (param_1 + (uVar9 - (int)pbVar6) + 0x28 != 0);
    }
LAB_0c3e4aae:
    if (*(int *)(param_1 + 0x20) != 0) {
      return (*(uint *)(param_1 + 0x24) & 0xfffffff7) != 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x2c);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c3e4a4a:
      if (*(uint *)(param_2 + 4) == uVar9) {
        pbVar8 = *(byte **)(param_2 + 8);
        if ((bVar2 & 1) == 0) goto LAB_0c3e4a7c;
        uVar5 = *(undefined4 *)(param_1 + 0x30);
LAB_0c3e4aa6:
        iVar4 = FUN_0ca4ed90(uVar5,pbVar8);
        if (iVar4 == 0) goto LAB_0c3e4aae;
      }
    }
    else if (uVar9 == bVar1 >> 1) {
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      pbVar8 = param_2 + 1;
      goto LAB_0c3e4aa6;
    }
  }
FUN_0c3e480c:
  FUN_0c9c2ef4(param_1 + 0x28,param_2);
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    uVar9 = *(uint *)(param_1 + 0x2c);
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    if (uVar9 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar9 << 1));
      iVar4 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar9) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar11 = uVar9 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar11);
      uStack_2c = uVar11 | 1;
      uStack_28 = uVar9;
      iStack_24 = iVar4;
    }
    func_0x0c595c58(iVar4,uVar5,uVar9 + 1);
  }
  else {
    uStack_2c = *(uint *)(param_1 + 0x28);
    uStack_28 = *(uint *)(param_1 + 0x2c);
    iStack_24 = *(int *)(param_1 + 0x30);
  }
  uVar9 = FUN_0c3e461c(&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  bVar3 = false;
  *param_3 = 0;
  if (*(uint *)(param_1 + 0x24) == uVar9) {
    iVar4 = *(int *)(param_1 + 0x20);
    if (uVar9 != 5) {
LAB_0c3e485c:
      bVar3 = false;
      if (iVar4 == 0) goto LAB_0c3e49c8;
      goto LAB_0c3e4866;
    }
    if (iVar4 == 0) goto LAB_0c3e48b4;
  }
  else {
    if (uVar9 != 5) {
      if (*(uint *)(param_1 + 0x24) != 5) {
        iVar4 = *(int *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x24) = uVar9;
        goto LAB_0c3e485c;
      }
      *param_3 = 1;
      if (*(int *)(param_1 + 0x20) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *(uint *)(param_1 + 0x24) = uVar9;
LAB_0c3e49c8:
      func_0x0c5964f0(0);
      uVar5 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x20) = uVar5;
      func_0x0c5964f0(1);
      iVar4 = *(int *)(param_1 + 0x20);
      uVar9 = *(uint *)(param_1 + 0x24);
      bVar3 = true;
LAB_0c3e4866:
      if ((uVar9 & 0xfffffff7) != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
          iVar7 = *(int *)(param_1 + 0x30);
        }
        else {
          iVar7 = param_1 + 0x29;
        }
        func_0x0c5963e8(iVar4,iVar7);
        iVar4 = *(int *)(param_1 + 0x20);
      }
      iVar7 = *(int *)(iVar4 + 0x44);
      goto joined_r0x0c3e4882;
    }
    *param_3 = 1;
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 5;
LAB_0c3e48b4:
    func_0x0c5964f0(0);
    uVar5 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x1c));
    bVar3 = true;
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    func_0x0c5964f0(1);
    iVar4 = *(int *)(param_1 + 0x20);
  }
  func_0x0c5963e8(iVar4,0x2cda7d6c);
  iVar4 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 8;
  iVar7 = *(int *)(iVar4 + 0x44);
joined_r0x0c3e4882:
  if (((iVar7 == 0) || (*(int *)(iVar4 + 0x48) == 0)) ||
     ((*(uint *)(param_1 + 0x24) & 0xfffffff7) == 0)) {
    if (*(char *)(param_1 + 0x34) == '\0') {
      func_0x0c5963e8(iVar4,0x2cda7d6c);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar4 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar4 = param_1 + 0x29;
      }
      FUN_0c45f594(2,0x2cc1b7d8,0x2cc1b7e4,*(undefined4 *)(param_1 + 0x24),iVar4);
    }
    else {
      func_0x0c5963e8(iVar4,0);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar4 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar4 = param_1 + 0x29;
      }
      FUN_0c45f594(2,0x2cc1b7d8,0x2cc1b7b0,*(undefined4 *)(param_1 + 0x24),iVar4);
    }
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if (!bVar3) {
    return bVar10;
  }
  func_0x0c596cf0(*(undefined4 *)(param_1 + 0x20),0x4000);
  func_0x0c597388(*(undefined4 *)(param_1 + 0x20));
  func_0x0c597290(*(undefined4 *)(param_1 + 0x20),9,0);
  *param_3 = 1;
  return bVar10;
}


