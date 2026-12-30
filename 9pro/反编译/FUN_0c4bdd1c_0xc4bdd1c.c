// FUN_0c4bdd1c @ 0xc4bdd1c  (thumb)

void FUN_0c4bdd1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  uVar2 = uRam2c7aeb70;
  uVar1 = uRam2c7aeb6c;
  *in_r3 = uRam2c7aeb68;
  in_r3[1] = uVar1;
  in_r3[2] = uVar2;
  iVar3 = *(int *)(in_r12 + (unaff_r4 % 3) * 4 + -0x50);
  puVar4 = (undefined1 *)(unaff_r5 + unaff_r6);
  while ((unaff_r5 + unaff_r6) - (int)puVar4 < iVar3) {
    puVar4 = puVar4 + -1;
    *puVar4 = 0x2e;
  }
  return;
}


