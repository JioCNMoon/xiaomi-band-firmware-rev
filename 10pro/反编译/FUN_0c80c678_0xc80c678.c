// FUN_0c80c678 @ 0xc80c678  (thumb)

void FUN_0c80c678(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *unaff_r8 = param_1;
  unaff_r8[1] = param_2;
  unaff_r8[2] = param_3;
  iVar1 = FUN_0c80b670();
  if (iVar1 < 0) {
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    *unaff_r5 = *unaff_r4;
    unaff_r5[1] = uVar2;
    unaff_r5[2] = uVar3;
    uVar2 = unaff_r6[1];
    uVar3 = unaff_r6[2];
    *unaff_r4 = *unaff_r6;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar3;
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    *unaff_r6 = *unaff_r5;
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar3;
    iVar1 = FUN_0c80b670();
    if (iVar1 < 0) {
      puVar4 = *(undefined4 **)(unaff_r7 + 0x2c);
      uVar2 = puVar4[1];
      uVar3 = puVar4[2];
      *unaff_r5 = *puVar4;
      unaff_r5[1] = uVar2;
      unaff_r5[2] = uVar3;
      uVar2 = unaff_r4[1];
      uVar3 = unaff_r4[2];
      *puVar4 = *unaff_r4;
      puVar4[1] = uVar2;
      puVar4[2] = uVar3;
      uVar2 = unaff_r5[1];
      uVar3 = unaff_r5[2];
      *unaff_r4 = *unaff_r5;
      unaff_r4[1] = uVar2;
      unaff_r4[2] = uVar3;
    }
  }
  return;
}


