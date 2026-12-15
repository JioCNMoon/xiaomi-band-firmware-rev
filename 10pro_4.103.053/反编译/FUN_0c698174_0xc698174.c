// FUN_0c698174 @ 0xc698174  (thumb)

undefined4 * FUN_0c698174(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_0c9141f0(0x2cc649b0,0x2cc649a0);
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc45658,0x2cc65e90,0x2cdcee74,iVar1);
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc65e90,0x2cdcee90,0x2cc649a0,0);
    FUN_0c699780(param_1 + 0xd4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc65e90,0x2cdcee90,0x2cc649a0,iVar1);
    FUN_0c698080(0x2cc649a0,param_1 + 0xd4,0x20);
  }
  uVar2 = FUN_0c8f7330(0x50003,0xc697ead,0);
  *(undefined4 *)(param_1 + 0xcc) = uVar2;
  uVar2 = FUN_0c8f7330(0x50001,0xc697ead,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  piVar3 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar3 != (int *)0x200eb420; piVar3 = (int *)*piVar3) {
      if (piVar3[2] == 0xb) {
        puVar4 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar4 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar5 = (int *)piVar3[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar3 = (int *)FUN_0ca57fd4(0x30);
  if (piVar3 != (int *)0x0) {
    func_0x0c596e18((int)piVar3 + 0xd,0,0x23);
    *piVar3 = 0x200eb420;
    piVar3[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar3;
    piVar3[2] = 0xb;
    piVar5 = piVar3 + 5;
    piVar3[5] = (int)piVar5;
    piVar3[6] = (int)piVar5;
    *(undefined1 *)(piVar3 + 3) = 0;
    piRam200eb424 = piVar3;
    puVar4 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar4 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar4[1] = piVar5;
      *puVar4 = piVar3 + 5;
      *(undefined4 **)piVar3[6] = puVar4;
      piVar3[6] = (int)puVar4;
      puVar4[4] = 0xc697fbd;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[2] = piVar3;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar4 + 3) = 0;
      piVar3[4] = piVar3[4] + 1;
      return puVar4;
    }
    piVar5 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar5;
    *piVar5 = *piVar3;
    FUN_0ca57f88(piVar3);
  }
  return (undefined4 *)0x0;
}


