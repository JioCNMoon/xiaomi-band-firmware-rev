// FUN_0c33fbbc @ 0xc33fbbc  (thumb)

void FUN_0c33fbbc(int param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  uint *unaff_r5;
  
  if (unaff_r4 == (int *)0x0) {
    *unaff_r5 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 0x2c);
    if (*(ushort *)(param_1 + 0x14) == 0) {
      *unaff_r5 = uVar2;
      iVar1 = FUN_0c071170(uVar2);
      *unaff_r4 = iVar1;
    }
    else {
      *unaff_r5 = uVar2 - *(ushort *)(param_1 + 0x14);
      *unaff_r4 = *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x14);
    }
  }
  FUN_0c03cc28(0x200d54c4);
  return;
}


