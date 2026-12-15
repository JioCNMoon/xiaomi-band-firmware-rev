// FUN_0c3e4080 @ 0xc3e4080  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c3e4080(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    puVar1 = (uint *)0x2;
    if (iRam200d7038 < 3) {
      uStack_28 = 0x2cc1b670;
      puVar1 = (uint *)FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1b6e8,
                                    &uStack_28);
    }
    return puVar1;
  }
  puVar1 = (uint *)(param_1 + 0x22c);
  uVar2 = func_0x0cbbb1f8(param_2);
  if ((int)((uint)*(byte *)puVar1 << 0x1f) < 0) {
    uVar4 = *puVar1 & 0xfffffffe;
    uVar6 = uVar4 - 1;
    if (uVar2 <= uVar6) {
      iVar3 = *(int *)(param_1 + 0x234);
      if (uVar2 != 0) {
LAB_0c9c2e0e:
        iVar3 = func_0x0cbbb490(iVar3,param_2,uVar2);
        if (-1 < (int)((uint)*(byte *)puVar1 << 0x1f)) goto LAB_0c9c2e08;
      }
      *(uint *)(param_1 + 0x230) = uVar2;
LAB_0c9c2d9e:
      *(undefined1 *)(iVar3 + uVar2) = 0;
      return puVar1;
    }
    if (-uVar6 - 0x12 < uVar2 - uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iStack_2c = *(int *)(param_1 + 0x234);
    if (uVar6 < 0x7fffffe7) {
      uVar4 = uVar6 * 2;
      if (uVar6 * 2 < uVar2) {
        uVar4 = uVar2;
      }
      if (10 < uVar4) goto LAB_0c9c2e34;
      iVar3 = FUN_0c9c1e5c(0xb);
      uVar5 = 5;
      goto LAB_0c9c2e48;
    }
    iVar3 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(iVar3,param_2,uVar2);
    uVar5 = 0x7ffffff7;
  }
  else {
    if (uVar2 < 0xb) {
      iVar3 = param_1 + 0x22d;
      if (uVar2 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar1 = (byte)(uVar2 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar6 = 10;
    uVar4 = uVar2;
    if (uVar2 < 0x14) {
      uVar4 = 0x14;
    }
    iStack_2c = param_1 + 0x22d;
LAB_0c9c2e34:
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar5);
    uVar5 = uVar5 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(iVar3,param_2,uVar2);
    if (uVar6 == 10) goto LAB_0c9c2de4;
    uVar4 = uVar6 + 1;
  }
  FUN_0c9c1eac(iStack_2c,uVar4);
LAB_0c9c2de4:
  *puVar1 = uVar5 << 1 | 1;
  *(uint *)(param_1 + 0x230) = uVar2;
  *(int *)(param_1 + 0x234) = iVar3;
  *(undefined1 *)(iVar3 + uVar2) = 0;
  return puVar1;
}


