// FUN_0c751892 @ 0xc751892  (thumb)

undefined4 FUN_0c751892(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 in_r12;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x15);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1d);
  *(undefined4 *)(param_4 + 0x18) = param_2;
  *(undefined4 *)(param_4 + 0x10) = in_r12;
  *(undefined4 *)(param_4 + 0x14) = uVar1;
  *(undefined4 *)(param_4 + 0x1c) = uVar3;
  uVar4 = (uint)*unaff_r4;
  if ((int)(uVar4 << 0x1e) < 0) {
    puVar2 = (undefined4 *)ctrl_data_init(0x20);
    unaff_r5[3] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x25);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x29);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x2d);
      *puVar2 = *(undefined4 *)(unaff_r4 + 0x21);
      puVar2[1] = uVar1;
      puVar2[2] = uVar3;
      puVar2[3] = uVar5;
      iVar6 = unaff_r5[3];
      uVar1 = *(undefined4 *)(unaff_r4 + 0x35);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x39);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x3d);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(unaff_r4 + 0x31);
      *(undefined4 *)(iVar6 + 0x14) = uVar1;
      *(undefined4 *)(iVar6 + 0x18) = uVar3;
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
      uVar4 = (uint)*unaff_r4;
      goto LAB_0c751822;
    }
LAB_0c7518ee:
    status_init(unaff_r5[2]);
    status_init(unaff_r5[3]);
    status_init(unaff_r5[5]);
    status_init(unaff_r5 + -2);
    uVar1 = 7;
  }
  else {
LAB_0c751822:
    if ((int)(uVar4 << 0x1a) < 0) {
      puVar2 = (undefined4 *)ctrl_data_init(0x20);
      unaff_r5[5] = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c7518ee;
      uVar1 = *(undefined4 *)(unaff_r4 + 0x45);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x49);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x4d);
      *puVar2 = *(undefined4 *)(unaff_r4 + 0x41);
      puVar2[1] = uVar1;
      puVar2[2] = uVar3;
      puVar2[3] = uVar5;
      iVar6 = unaff_r5[5];
      uVar1 = *(undefined4 *)(unaff_r4 + 0x55);
      uVar3 = *(undefined4 *)(unaff_r4 + 0x59);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x5d);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(unaff_r4 + 0x51);
      *(undefined4 *)(iVar6 + 0x14) = uVar1;
      *(undefined4 *)(iVar6 + 0x18) = uVar3;
      *(undefined4 *)(iVar6 + 0x1c) = uVar5;
    }
    uVar1 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar1;
    FUN_0c72b9cc(*unaff_r8,&UNK_0c80de89);
    uVar1 = 0;
  }
  FUN_0c72a308(0x17,0x2cda00a8);
  return uVar1;
}


