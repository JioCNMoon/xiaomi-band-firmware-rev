// FUN_0c22945c @ 0xc22945c  (thumb)

undefined4 FUN_0c22945c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  undefined1 auStack_90 [112];
  
  iVar5 = 0;
  piVar6 = (int *)0x2ccf3004;
  puVar3 = (undefined4 *)0x2ccf2e2c;
  do {
    uVar4 = *puVar3;
    iVar1 = func_0x0c4c85b0(uVar4);
    iVar2 = FUN_0c130c48(uVar4,param_1,iVar1);
    if ((iVar2 == 0) &&
       ((*(byte *)(param_1 + iVar1) == 0 || (*(byte *)(param_1 + iVar1) - 0x30 < 10)))) {
      return *(undefined4 *)(iVar5 * 4 + 0x2ccf3004);
    }
    piVar6 = piVar6 + 1;
    puVar3 = (undefined4 *)*piVar6;
    iVar5 = iVar5 + 1;
  } while (puVar3 != (undefined4 *)0x0);
  FUN_0c12a8bc(auStack_90,0x70,0x2cb400a0,param_1);
  iVar5 = FUN_0c110a98(auStack_90,1);
  if (iVar5 < 0) {
    FUN_0c12a8bc(auStack_90,0x70,0x2cb40090,param_1,0);
    iVar5 = FUN_0c110a98(auStack_90,1);
    if (iVar5 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_0c1101a4(iVar5,0xa80,auStack_b8);
  FUN_0c0f9e48(iVar5);
  if (iVar1 < 0) {
    return 0;
  }
  return uStack_98;
}


