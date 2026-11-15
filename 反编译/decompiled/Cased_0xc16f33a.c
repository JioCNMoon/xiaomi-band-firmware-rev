/* Cased @ 0xc16f33a */

void Cased(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  uint *unaff_r4;
  int unaff_r5;
  int *piVar3;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  uint unaff_r10;
  
  uVar1 = param_1 + 0x20;
  do {
    if (param_4 != (code *)0x0) {
      (*param_4)(uVar1);
    }
    *unaff_r4 = *unaff_r4 & ~(1 << (unaff_r10 & 0xff));
    while (piVar3 = unaff_r6, *unaff_r4 == 0) {
      do {
        unaff_r5 = unaff_r5 + 1;
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r5 == 3) {
          return;
        }
        unaff_r6 = piVar3 + 1;
        iVar2 = *piVar3;
        piVar3 = unaff_r6;
      } while (iVar2 == 0);
      unaff_r9 = (byte *)(unaff_r5 + unaff_r7);
      *(uint *)(iVar2 + 0x4c) = *unaff_r4;
    }
    unaff_r10 = func_0x0c164a6c();
    iVar2 = unaff_r5;
    if (unaff_r10 < *unaff_r9) {
      if (unaff_r5 != 0) {
        if (unaff_r5 == 2) {
          iVar2 = 0x40;
        }
        else {
          iVar2 = 0x20;
        }
      }
    }
    else {
      func_0x0c4c8414(0x14,uRam0c16f37c,uRam0c16f378,unaff_r5);
      func_0x0c1241d4(uRam0c16f384,0xa1,uRam0c16f380);
    }
    uVar1 = iVar2 + unaff_r10 & 0xff;
    param_4 = *(code **)(unaff_r8 + uVar1 * 4);
  } while( true );
}

