// FUN_0c3e480c @ 0xc3e480c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3e480c(int param_1,undefined1 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x2c);
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    if (uVar2 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
      iVar3 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar2) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar6 = uVar2 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar6);
      uStack_2c = uVar6 | 1;
      uStack_28 = uVar2;
      iStack_24 = iVar3;
    }
    func_0x0c595c58(iVar3,uVar5,uVar2 + 1);
  }
  else {
    uStack_2c = *(uint *)(param_1 + 0x28);
    uStack_28 = *(uint *)(param_1 + 0x2c);
    iStack_24 = *(int *)(param_1 + 0x30);
  }
  uVar2 = FUN_0c3e461c(&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  bVar1 = false;
  *param_2 = 0;
  if (*(uint *)(param_1 + 0x24) == uVar2) {
    iVar3 = *(int *)(param_1 + 0x20);
    if (uVar2 != 5) {
LAB_0c3e485c:
      bVar1 = false;
      if (iVar3 == 0) goto LAB_0c3e49c8;
      goto LAB_0c3e4866;
    }
    if (iVar3 == 0) goto LAB_0c3e48b4;
  }
  else {
    if (uVar2 != 5) {
      if (*(uint *)(param_1 + 0x24) != 5) {
        iVar3 = *(int *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x24) = uVar2;
        goto LAB_0c3e485c;
      }
      *param_2 = 1;
      if (*(int *)(param_1 + 0x20) != 0) {
        func_0x0c597748();
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *(uint *)(param_1 + 0x24) = uVar2;
LAB_0c3e49c8:
      func_0x0c5964f0(0);
      uVar5 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x20) = uVar5;
      func_0x0c5964f0(1);
      iVar3 = *(int *)(param_1 + 0x20);
      uVar2 = *(uint *)(param_1 + 0x24);
      bVar1 = true;
LAB_0c3e4866:
      if ((uVar2 & 0xfffffff7) != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
          iVar4 = *(int *)(param_1 + 0x30);
        }
        else {
          iVar4 = param_1 + 0x29;
        }
        func_0x0c5963e8(iVar3,iVar4);
        iVar3 = *(int *)(param_1 + 0x20);
      }
      iVar4 = *(int *)(iVar3 + 0x44);
      goto joined_r0x0c3e4882;
    }
    *param_2 = 1;
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 5;
LAB_0c3e48b4:
    func_0x0c5964f0(0);
    uVar5 = func_0x0c5965a8(*(undefined4 *)(param_1 + 0x1c));
    bVar1 = true;
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    func_0x0c5964f0(1);
    iVar3 = *(int *)(param_1 + 0x20);
  }
  func_0x0c5963e8(iVar3,0x2cda7d6c);
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 8;
  iVar4 = *(int *)(iVar3 + 0x44);
joined_r0x0c3e4882:
  if (((iVar4 == 0) || (*(int *)(iVar3 + 0x48) == 0)) ||
     ((*(uint *)(param_1 + 0x24) & 0xfffffff7) == 0)) {
    if (*(char *)(param_1 + 0x34) == '\0') {
      func_0x0c5963e8(iVar3,0x2cda7d6c);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar3 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar3 = param_1 + 0x29;
      }
      FUN_0c45f594(2,0x2cc1b7d8,0x2cc1b7e4,*(undefined4 *)(param_1 + 0x24),iVar3);
    }
    else {
      func_0x0c5963e8(iVar3,0);
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
        iVar3 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar3 = param_1 + 0x29;
      }
      FUN_0c45f594(2,0x2cc1b7d8,0x2cc1b7b0,*(undefined4 *)(param_1 + 0x24),iVar3);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  if (bVar1) {
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x20),0x4000);
    func_0x0c597388(*(undefined4 *)(param_1 + 0x20));
    func_0x0c597290(*(undefined4 *)(param_1 + 0x20),9,0);
    *param_2 = 1;
    return uVar5;
  }
  return uVar5;
}


