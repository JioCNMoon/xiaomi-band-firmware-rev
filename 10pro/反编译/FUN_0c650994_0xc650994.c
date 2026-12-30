// FUN_0c650994 @ 0xc650994  (thumb)

uint FUN_0c650994(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  if (0xd3 < unaff_r4) {
    do {
      iVar2 = FUN_0c2e8f5c(unaff_r4 + 8);
      if (iVar2 == 0) {
        FUN_0c2e9048();
        return 1;
      }
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != unaff_r6);
    return 0;
  }
  if (cRam20126c80 != '\0') {
    cRam20126c80 = 0;
    uVar1 = FUN_0c6506a8((uint)*(ushort *)(param_2 + unaff_r6));
    return uVar1;
  }
  return (uint)*(ushort *)(param_2 + unaff_r6);
}


