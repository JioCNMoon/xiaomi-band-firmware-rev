// FUN_0c858040 @ 0xc858040  (thumb)

void FUN_0c858040(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  uint uVar4;
  
  piVar1 = (int *)FUN_0c7d6260();
  iVar2 = (**(code **)(*piVar1 + 0x28))();
  if (iVar2 != 0) {
    FUN_0c851bfc();
    return;
  }
  uVar4 = 0x30;
  FUN_0c85475c(3,0x2cc960e0,0x2cca5004,0x30,0x2cca5038,0x2cca500c,0x2cb343d8,0x2cca41a0);
  FUN_0c124180(0x2cca506c,0x30,0);
  uVar4 = ~uVar4;
  puVar3 = (undefined4 *)(uVar4 - 1);
  *(undefined4 *)(extraout_r1 + (int)puVar3) = 0;
  *(undefined4 **)(&stack0xfffffff0 + (int)puVar3) = puVar3;
  *(undefined4 *)((int)puVar3 * 2) = 0;
  puRam0000000c = puVar3;
  *(undefined4 *)(extraout_r1 + 0x2cca5038) = 0;
  *puVar3 = 0;
  *(undefined4 *)(uVar4 + 3) = 0;
  *(undefined4 *)(uVar4 + 7) = 0;
  return;
}


