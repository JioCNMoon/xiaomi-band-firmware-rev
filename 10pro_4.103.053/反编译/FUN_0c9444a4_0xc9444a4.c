// FUN_0c9444a4 @ 0xc9444a4  (thumb)

int FUN_0c9444a4(uint param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = piRam200ebc28;
  if (piRam200ebc28 != (int *)0x200ebc28) {
    do {
      if ((uint)piVar2[3] <= param_1) {
        uVar1 = piVar2[3] + piVar2[4];
        do {
          if (param_1 < uVar1) {
            return piVar2[5];
          }
          do {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x200ebc28) {
              return 0;
            }
          } while (param_1 < (uint)piVar2[3]);
          uVar1 = piVar2[3] + piVar2[4];
        } while( true );
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200ebc28);
  }
  return 0;
}


