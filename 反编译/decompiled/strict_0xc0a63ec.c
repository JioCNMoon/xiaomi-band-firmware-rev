/* strict @ 0xc0a63ec */

uint strict(void)

{
  byte bVar1;
  uint in_r3;
  uint unaff_r4;
  int iVar2;
  uint uVar3;
  byte *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  byte *unaff_r8;
  uint uVar4;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    bVar1 = unaff_r5[1];
    unaff_r7[1] = in_r3;
    func_0x0c0ada78(unaff_r4,bVar1,unaff_r11);
    unaff_r7[3] = unaff_r4 + unaff_r11;
    in_r3 = unaff_r7[1];
code_r0x0c0a6398:
    unaff_r5 = unaff_r8 + unaff_r6;
    while( true ) {
      if (unaff_r10 <= unaff_r9) {
        return in_r3;
      }
      uVar4 = unaff_r9 + 1;
      unaff_r8 = unaff_r5 + 1;
      bVar1 = *unaff_r5;
      unaff_r11 = (uint)bVar1;
      if (unaff_r10 < uVar4) {
        return 0;
      }
      if ((bVar1 & 0x80) == 0) break;
      iVar2 = (int)(short)(bVar1 & 0x7f) * (int)(short)unaff_r6;
      unaff_r9 = uVar4 + iVar2;
      if (unaff_r10 < unaff_r9) {
        return 0;
      }
      uVar4 = unaff_r7[2];
      uVar3 = iVar2 + in_r3;
      if (uVar4 < uVar3) {
        if (unaff_r6 + uVar4 < uVar3) {
          return 0;
        }
        func_0x0c0ada6c(unaff_r7[3],unaff_r8,uVar4 - in_r3);
        goto code_r0x0c0a642a;
      }
      uVar4 = unaff_r7[3];
      func_0x0c0ada6c(uVar4,unaff_r8,iVar2);
      unaff_r7[3] = uVar4 + iVar2;
      unaff_r5 = unaff_r8 + iVar2;
      in_r3 = uVar3;
    }
    unaff_r9 = uVar4 + unaff_r6;
    if (unaff_r10 < unaff_r9) {
      return 0;
    }
    in_r3 = in_r3 + unaff_r11 * unaff_r6;
    if (unaff_r7[2] < in_r3) {
      if (unaff_r6 + unaff_r7[2] < in_r3) {
        return 0;
      }
      if (unaff_r11 != 1) {
        iVar2 = 0;
        uVar4 = unaff_r7[3];
        do {
          iVar2 = iVar2 + 1;
          func_0x0c0ada6c(uVar4,unaff_r8);
          uVar4 = uVar4 + unaff_r6;
        } while (iVar2 != unaff_r11 - 1);
      }
code_r0x0c0a642a:
      return unaff_r7[2];
    }
    if (unaff_r6 != 1) {
      if (unaff_r11 != 0) {
        uVar4 = 0;
        *unaff_r7 = in_r3;
        unaff_r7[1] = unaff_r11 * unaff_r6;
        uVar3 = unaff_r7[3];
        do {
          uVar4 = uVar4 + 1;
          func_0x0c0ada6c(uVar3,unaff_r8);
          uVar3 = uVar3 + unaff_r6;
        } while (uVar4 != unaff_r11);
        in_r3 = *unaff_r7;
        unaff_r7[3] = unaff_r7[3] + unaff_r7[1];
      }
      goto code_r0x0c0a6398;
    }
    unaff_r4 = unaff_r7[3];
  } while( true );
}

