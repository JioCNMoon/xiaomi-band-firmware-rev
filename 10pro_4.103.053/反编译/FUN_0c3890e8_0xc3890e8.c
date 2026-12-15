// FUN_0c3890e8 @ 0xc3890e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3890e8(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x54) & 0xfffffffe;
    uVar5 = uVar3 - 1;
    if (uVar1 <= uVar5) {
      iVar2 = *(int *)(param_1 + 0x5c);
      if (uVar1 != 0) {
LAB_0c38918c:
        iVar2 = func_0x0c595c58(iVar2,param_2,uVar1);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x54) << 0x1f)) goto LAB_0c389184;
      }
      *(uint *)(param_1 + 0x58) = uVar1;
LAB_0c389118:
      *(undefined1 *)(iVar2 + uVar1) = 0;
      return;
    }
    if (-uVar5 - 0x12 < uVar1 - uVar5) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_2c = *(int *)(param_1 + 0x5c);
    if (uVar5 < 0x7fffffe7) {
      uVar3 = uVar5 * 2;
      if (uVar5 * 2 < uVar1) {
        uVar3 = uVar1;
      }
      if (10 < uVar3) goto LAB_0c3891b6;
      iVar2 = FUN_0c9c1e5c(0xb);
      uVar4 = 5;
      goto LAB_0c3891ca;
    }
    iVar2 = FUN_0c9c1e5c(0xffffffef);
    func_0x0c595e30(iVar2,param_2,uVar1);
    uVar4 = 0x7ffffff7;
  }
  else {
    if (uVar1 < 0xb) {
      iVar2 = param_1 + 0x55;
      if (uVar1 != 0) goto LAB_0c38918c;
LAB_0c389184:
      *(char *)(param_1 + 0x54) = (char)(uVar1 << 1);
      goto LAB_0c389118;
    }
    uVar5 = 10;
    uVar3 = uVar1;
    if (uVar1 < 0x14) {
      uVar3 = 0x14;
    }
    uStack_2c = param_1 + 0x55;
LAB_0c3891b6:
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar4);
    uVar4 = uVar4 >> 1;
LAB_0c3891ca:
    func_0x0c595e30(iVar2,param_2,uVar1);
    if (uVar5 == 10) goto LAB_0c38915c;
    uVar3 = uVar5 + 1;
  }
  FUN_0c9c1eac(uStack_2c,uVar3);
LAB_0c38915c:
  *(uint *)(param_1 + 0x54) = uVar4 << 1 | 1;
  *(uint *)(param_1 + 0x58) = uVar1;
  *(int *)(param_1 + 0x5c) = iVar2;
  *(undefined1 *)(iVar2 + uVar1) = 0;
  return;
}


