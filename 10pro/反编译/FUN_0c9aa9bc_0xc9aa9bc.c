// FUN_0c9aa9bc @ 0xc9aa9bc  (thumb)

void FUN_0c9aa9bc(int *param_1)

{
  int *piVar1;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  short *unaff_r8;
  uint uStack00000000;
  uint uStack00000004;
  
  do {
    uStack00000004 = (uint)*(ushort *)(param_1 + 5);
    uStack00000000 = (uint)*(ushort *)((int)param_1 + 0x16);
    if (*(byte *)(param_1 + 10) < 5) {
      FUN_0c130d20(6,0x2ccabf28);
    }
    else {
      FUN_0c130d20(6);
      piVar1 = unaff_r5;
      do {
        if ((code *)piVar1[0xd] != (code *)0x0) {
          (*(code *)piVar1[0xd])(unaff_r5,0x12,0);
          break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    while( true ) {
      if (unaff_r4 == -1) {
        return;
      }
      unaff_r6 = unaff_r6 - 1;
      unaff_r4 = (int)(short)((short)unaff_r4 + -1);
      if ((*unaff_r8 != 0) &&
         (param_1 = (int *)FUN_0c9aa7cc(), unaff_r5 = param_1, param_1 != (int *)0x0)) break;
      uStack00000000 = unaff_r6;
      FUN_0c130d20(4,0x2ccabf0c);
    }
  } while( true );
}


