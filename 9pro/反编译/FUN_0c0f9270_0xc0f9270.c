// FUN_0c0f9270 @ 0xc0f9270  (thumb)

void FUN_0c0f9270(void)

{
  uint uVar1;
  int iVar2;
  byte *in_r3;
  uint *unaff_r4;
  uint unaff_r5;
  
  do {
    uVar1 = (uint)*in_r3;
    while( true ) {
      *unaff_r4 = uVar1;
      do {
        uVar1 = unaff_r4[1];
        unaff_r4[1] = uVar1 + 1;
        if (uVar1 + 1 != 0x7fffffff) {
          return;
        }
        iVar2 = FUN_0c0f9154();
        uVar1 = FUN_0c10aa68(*(undefined4 *)(iVar2 + 0x38));
        *unaff_r4 = uVar1;
      } while (((uVar1 != 10) && (uVar1 != 0xd)) || (uVar1 == unaff_r5));
      iVar2 = *(int *)unaff_r4[0xe];
      *(int *)unaff_r4[0xe] = iVar2 + -1;
      if (iVar2 != 0) break;
      uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
    }
    in_r3 = *(byte **)(unaff_r4[0xe] + 4);
    *(byte **)(unaff_r4[0xe] + 4) = in_r3 + 1;
  } while( true );
}


