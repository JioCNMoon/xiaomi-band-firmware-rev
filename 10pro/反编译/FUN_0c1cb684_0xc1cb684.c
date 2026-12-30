// FUN_0c1cb684 @ 0xc1cb684  (thumb)

undefined4 FUN_0c1cb684(void)

{
  undefined8 *puVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r6;
  undefined8 *unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67de50(0,0);
  uVar3 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar1 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  uVar4 = FUN_0c67de50(unaff_r4 + 1,(unaff_r6 & unaff_r4) + (uint)(0xfffffffe < unaff_r4));
  iVar2 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar2 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar2 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar2 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar2 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar2 + 0x38) = unaff_r7[1];
  uVar3 = *unaff_r7;
  *(undefined8 *)(iVar2 + 0x10) = uVar4;
  *(undefined8 *)(iVar2 + 0x40) = uVar3;
  return 1;
}


