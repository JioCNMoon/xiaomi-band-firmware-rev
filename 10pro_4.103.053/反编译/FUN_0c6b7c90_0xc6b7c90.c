// FUN_0c6b7c90 @ 0xc6b7c90  (thumb)

void FUN_0c6b7c90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uRam20108d58 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    uVar4 = (uint)*(byte *)(piVar1 + 1);
    func_0x0c596b38();
    if (iVar3 != 0) {
      puVar2 = puRam20108d4c;
      if (puRam20108d4c != (undefined4 *)0x0) {
        if (uVar4 < 8) {
          puVar2 = (undefined4 *)puRam20108d4c[uVar4 * 5 + 6];
        }
        else {
          puVar2 = (undefined4 *)0x0;
        }
      }
      iVar3 = func_0x0c597210(iVar3,0);
      if (iVar3 != 0) {
        func_0x0c596cf0(iVar3,0x10000000);
        FUN_0c6b6e04(iVar3);
        FUN_0c6b6e98(iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_0ca4ef40(6,0,0x2cc69f60,0x2cc68e54,0x2cdd0c58,0x2cbf93c8,0x2cc69fa8,uVar4,0,*puVar2,
                       puVar2[1],0);
        }
      }
    }
  }
  return;
}


