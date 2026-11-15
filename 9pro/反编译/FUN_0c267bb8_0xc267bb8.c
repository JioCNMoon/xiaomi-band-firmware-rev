//  @ 0xc267bb8  (thumb)

void FUN_0c267bb8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 *unaff_r8;
  
  puVar1 = (undefined4 *)func_0x0c071170(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = unaff_r8[1];
    *puVar1 = *unaff_r8;
    puVar1[1] = uVar2;
    uVar2 = func_0x0c26113c(uVar2);
    puVar1[1] = uVar2;
    *(undefined4 **)(unaff_r5 + 0x38) = puVar1;
    FUN_0c267ab8();
    uRam200cd808 = func_0x0c3b4534(0xf0006,&UNK_0c2db5a9);
  }
  return;
}


