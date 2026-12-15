// FUN_0c9fd260 @ 0xc9fd260  (thumb)

undefined4 FUN_0c9fd260(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  uVar3 = 0x2cbbc434;
  iVar1 = FUN_0ca3dfe4(0x2ccf7eb4,0x160);
  *unaff_r4 = uVar3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  iVar2 = FUN_0ca58054(0x20);
  *(int *)(iVar1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


