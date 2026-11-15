/* PAIR020 @ 0xc128b58 */

bool PAIR020(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  bool bVar5;
  
  uVar4 = *(uint *)(param_1 + 0x40);
  do {
    uVar2 = func_0x0c12bd2c(param_1);
    if (0xff < uVar2) {
      return false;
    }
    *(char *)(unaff_r5 + unaff_r8) = (char)uVar2;
    if (uVar4 == 0) {
      return unaff_r8 == 3;
    }
    iVar3 = 0;
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
    bVar1 = *unaff_r9;
    while (uVar4 = (uint)bVar1, uVar4 != 0x2e) {
      if (uVar4 == 0) goto code_r0x0c128b4e;
      if (9 < uVar4 - 0x30) {
        return false;
      }
      bVar5 = iVar3 == 3;
      *(byte *)(iVar3 + unaff_r7 + 4) = bVar1;
      iVar3 = iVar3 + 1;
      if (bVar5) {
        return false;
      }
      unaff_r9 = unaff_r9 + 1;
      bVar1 = *unaff_r9;
    }
    if (3 < unaff_r8) {
      return false;
    }
code_r0x0c128b4e:
    if (iVar3 == 0) {
      return false;
    }
    param_1 = unaff_r7 + 4;
    *(undefined1 *)(iVar3 + unaff_r7 + 4) = unaff_r6;
  } while( true );
}

