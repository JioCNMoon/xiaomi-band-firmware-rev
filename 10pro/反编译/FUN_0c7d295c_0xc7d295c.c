// FUN_0c7d295c @ 0xc7d295c  (thumb)

void FUN_0c7d295c(void)

{
  undefined4 *puVar1;
  int *unaff_r4;
  int *piVar2;
  undefined4 *unaff_r5;
  int *unaff_r6;
  bool bVar3;
  
code_r0x0c7d295c:
  piVar2 = (int *)unaff_r4[2];
  bVar3 = unaff_r4 != (int *)*piVar2;
  unaff_r4 = piVar2;
  if (bVar3) goto code_r0x0c7d2966;
  goto LAB_0c7d28ec;
code_r0x0c7d2966:
  unaff_r4 = (int *)piVar2[2];
  if (piVar2 == (int *)*unaff_r4) {
LAB_0c7d28ec:
    while( true ) {
      if (unaff_r6 == unaff_r4) {
        puVar1 = (undefined4 *)unaff_r5[1];
        if (puVar1 != (undefined4 *)0x0) {
          piVar2 = (int *)*puVar1;
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) {
              FUN_0c7cf094();
            }
            if (piVar2[1] != 0) {
              FUN_0c7cf094();
            }
            FUN_0c688864(piVar2,0x18);
          }
          piVar2 = (int *)puVar1[1];
          if (piVar2 != (int *)0x0) {
            if (*piVar2 != 0) {
              FUN_0c7cf094();
            }
            if (piVar2[1] != 0) {
              FUN_0c7cf094();
            }
            FUN_0c688864(piVar2,0x18);
          }
          FUN_0c688864(puVar1,0x18);
        }
        unaff_r5[1] = 0;
        unaff_r5[2] = 0;
        *unaff_r5 = unaff_r6;
        if (iRam2013ce60 != 0) {
          FUN_0c7ceee0(3,0x2cc94dec,0x2cc94ddc,0x193);
          puVar1 = (undefined4 *)unaff_r5[1];
          if (puVar1 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar1;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c7cf094();
              }
              if (piVar2[1] != 0) {
                FUN_0c7cf094();
              }
              FUN_0c688864(piVar2,0x18);
            }
            piVar2 = (int *)puVar1[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c7cf094();
              }
              if (piVar2[1] != 0) {
                FUN_0c7cf094();
              }
              FUN_0c688864(piVar2,0x18);
            }
            FUN_0c688864(puVar1,0x18);
            return;
          }
        }
        return;
      }
      FUN_0c7d233c(unaff_r4[5]);
      piVar2 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) break;
      do {
        unaff_r4 = piVar2;
        piVar2 = (int *)*unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
  }
  goto code_r0x0c7d295c;
}


