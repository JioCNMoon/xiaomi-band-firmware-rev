// FUN_0c307a60 @ 0xc307a60  (thumb)

void FUN_0c307a60(int param_1)

{
  uint *puVar1;
  int iVar2;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r8;
  undefined2 unaff_r9;
  uint unaff_r10;
  
  do {
    puVar1 = (uint *)FUN_0c30771c(param_1);
    iVar2 = setMode(unaff_r5);
    if (0 < (short)unaff_r6[1]) {
      unaff_r6[1] = unaff_r9;
      *unaff_r6 = unaff_r9;
    }
    if ((((puVar1 != (uint *)0x0) && (0 < (int)((uint)*(ushort *)((int)puVar1 + 2) << 0x14) >> 0x16)
         ) && (iVar2 != 0)) && (*(int *)(iVar2 + 8) == unaff_r8)) {
      *(ushort *)((int)puVar1 + 2) = *(ushort *)((int)puVar1 + 2) & 0xf003;
      if ((uint)((int)(*puVar1 << 0xe) >> 0x14) < 100) {
        FUN_0c307a14();
      }
      *puVar1 = *puVar1 & 0xfffc003f | (unaff_r10 & 0xfff) << 6;
    }
    param_1 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 2;
    unaff_r5 = param_1;
  } while (param_1 != 100);
  return;
}


