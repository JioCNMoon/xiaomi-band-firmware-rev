// FUN_0c9aa824 @ 0xc9aa824  (thumb)

int FUN_0c9aa824(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  
  do {
    iVar2 = func_0x0ca00fb8();
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = (uint)*(ushort *)(iVar2 + 4);
    if (unaff_r4 < uVar3) {
      piVar1 = (int *)func_0x0ca00c98(iVar2 + 0xc);
      if (piVar1 != (int *)0x0) {
        uVar3 = 0;
        if (unaff_r4 != 0) {
          do {
            piVar1 = (int *)func_0x0ca00fb8(iVar2 + 0xc);
            uVar3 = uVar3 + 1;
            if (piVar1 == (int *)0x0) goto LAB_0c9aa81a;
          } while (uVar3 != unaff_r4);
        }
        if (*piVar1 != 0) {
          return *piVar1;
        }
      }
LAB_0c9aa81a:
      uVar3 = (uint)*(ushort *)(iVar2 + 4);
    }
    unaff_r4 = unaff_r4 - uVar3 & 0xffff;
  } while( true );
}


