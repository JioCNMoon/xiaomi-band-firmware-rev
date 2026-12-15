// FUN_0c1e32a0 @ 0xc1e32a0  (thumb)

undefined4 FUN_0c1e32a0(undefined4 param_1,undefined2 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte bStack_1f9;
  undefined1 auStack_1f8 [12];
  undefined2 auStack_1ec [234];
  
  func_0x0c596e18(auStack_1f8,0,0x1e0);
  bStack_1f9 = 10;
  FUN_0cab9544(auStack_1f8,&bStack_1f9);
  piVar1 = piRam200cece0;
  if (bStack_1f9 != 0) {
    iVar4 = 0;
    puVar5 = auStack_1f8;
    do {
      iVar2 = FUN_0c347bf4(puVar5,param_1);
      puVar5 = puVar5 + 0x30;
      if (iVar2 == 0) {
        uVar3 = auStack_1ec[iVar4 * 0x18];
        goto LAB_0c1e32f8;
      }
      iVar4 = iVar4 + 1;
      piVar1 = piRam200cece0;
    } while (iVar4 < (int)(uint)bStack_1f9);
  }
  while( true ) {
    if (piVar1 == (int *)0x200cece0) {
      return 0;
    }
    iVar4 = FUN_0c347bf4(piVar1 + 2,param_1);
    if (iVar4 == 0) break;
    piVar1 = (int *)*piVar1;
  }
  uVar3 = *(undefined2 *)(piVar1 + 0xe);
LAB_0c1e32f8:
  *param_2 = uVar3;
  return 1;
}


