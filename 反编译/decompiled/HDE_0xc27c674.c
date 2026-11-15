/* HDE @ 0xc27c674 */

void HDE(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *unaff_r4;
  int unaff_r7;
  byte *unaff_r10;
  
code_r0x0c27c674:
  iVar1 = func_0x0c240d20();
LAB_0c27c5f4:
  do {
    if ((unaff_r10 == unaff_r4) || (iVar1 != 0)) {
      return;
    }
    unaff_r10 = unaff_r10 + 1;
    bVar2 = *unaff_r10;
    uVar3 = (uint)bVar2;
    if (uVar3 < 0x23) {
      if (7 < uVar3) {
        switch(uVar3) {
        case 8:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        case 9:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        case 10:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        default:
          if (0x1f < uVar3) goto code_r0x0c27c66c;
          break;
        case 0xc:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        case 0xd:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        case 0x22:
          iVar1 = func_0x0c240d20();
          goto LAB_0c27c5f4;
        }
      }
      iVar1 = func_0x0c240e90();
      goto LAB_0c27c5f4;
    }
    if (uVar3 != 0x5c) break;
    iVar1 = func_0x0c240d20();
  } while( true );
  if (uVar3 - 0x41 < 0x1a) {
    bVar2 = bVar2 | 0x20;
  }
code_r0x0c27c66c:
  *(byte *)(unaff_r7 + 7) = bVar2;
  goto code_r0x0c27c674;
}

