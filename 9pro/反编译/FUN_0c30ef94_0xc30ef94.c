// FUN_0c30ef94 @ 0xc30ef94  (thumb)

void FUN_0c30ef94(void)

{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  puVar1 = (undefined4 *)FUN_0c30e914(unaff_r4 + 0x14);
  *(byte *)(unaff_r4 + 0x2a) = *(byte *)(unaff_r4 + 0x2a) & 0xfb;
  if (unaff_r6 == 1) {
    unaff_r9 = FUN_0c30e6b0(*puVar1);
    if (unaff_r9 == 1) {
      puVar2 = (ushort *)0x0;
    }
    else {
      puVar2 = (ushort *)
               FUN_0c30eac0(((*unaff_r5 - unaff_r5[1]) + *(short *)*puVar1) - ((short *)*puVar1)[1],
                            0);
      puVar4 = (ushort *)*puVar1;
      func_0x0c4349f0((int)puVar2 + puVar2[1] + 4,(int)puVar4 + puVar4[1] + 4,
                      (uint)*puVar4 - (uint)puVar4[1]);
      func_0x0c4349f0((int)puVar2 +
                      ((uint)*(ushort *)*puVar1 - (uint)((ushort *)*puVar1)[1]) + (uint)puVar2[1] +
                      4,(int)unaff_r5 + unaff_r5[1] + 4,(uint)*unaff_r5 - (uint)unaff_r5[1]);
    }
    FUN_0c070790();
    unaff_r5 = (ushort *)0x0;
  }
  else {
    puVar2 = (ushort *)0x0;
  }
  FUN_0c070790(*puVar1);
  FUN_0c070790(puVar1 + -2);
  if (unaff_r5 == (ushort *)0x0) {
    unaff_r5 = puVar2;
    if (puVar2 == (ushort *)0x0) {
      return;
    }
  }
  else {
    unaff_r9 = FUN_0c30e6b0(unaff_r5,0);
    if (unaff_r9 == 1) {
      FUN_0c070790(unaff_r5);
      if (puVar2 == (ushort *)0x0) {
        return;
      }
      goto LAB_0c30f04c;
    }
  }
  puVar2 = unaff_r5;
  if (unaff_r9 == 0) {
    *(uint *)(puVar2 + 2) = (uint)*(ushort *)(unaff_r4 + 8) << 0x10;
    if (*(char *)(unaff_r4 + 0x29) < '\0') {
      FUN_0c30ef08(uRam200d4e88,&UNK_0c39cbb1,&UNK_0c38e351,puVar2);
      return;
    }
    uVar3 = FUN_0c30e73e(4);
    FUN_0c30e788(unaff_r4 + 0x14,uVar3);
    *extraout_r1_00 = puVar2;
    return;
  }
LAB_0c30f04c:
  uVar3 = FUN_0c30e73e(4);
  FUN_0c30e788(unaff_r4 + 0x14,uVar3);
  *extraout_r1 = puVar2;
  *(byte *)(unaff_r4 + 0x2a) = *(byte *)(unaff_r4 + 0x2a) | 4;
  return;
}


