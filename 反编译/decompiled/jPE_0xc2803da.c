/* jPE @ 0xc2803da */

uint jPE(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    if (param_4 == 0) {
joined_r0x0c2802d4:
      if (unaff_r9 != 0) {
        *(undefined4 *)(unaff_r4 + 0x48) = uRam0c280420;
        iVar2 = *(int *)(unaff_r5 + 0x9c);
        iVar3 = *(int *)(unaff_r5 + 0x94);
        if (iVar2 == 0) {
          return 7;
        }
        while (uVar1 = (**(code **)(iVar2 + 0x3c))(), uVar1 != 0) {
          if ((uVar1 & 0xff) != 0x13) {
            return uVar1;
          }
          if (unaff_r5 == 0) {
            return uVar1;
          }
          iVar2 = *(int *)(unaff_r5 + 0x94);
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 4);
          }
          while( true ) {
            iVar3 = iVar2;
            if (iVar3 == 0) {
              return uVar1;
            }
            iVar2 = *(int *)(iVar3 + 8);
            if (*(int *)(unaff_r4 + 0x48) == *(int *)(iVar2 + 0x10)) break;
            iVar2 = *(int *)(iVar3 + 4);
          }
        }
      }
      return 0;
    }
    if (param_4 == unaff_r8) {
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(unaff_r8 + 8);
      if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
        (**(code **)(unaff_r8 + 0x14))();
      }
      func_0x0c27dd48();
      (**(code **)(unaff_r10 + 8))();
      goto joined_r0x0c2802d4;
    }
    param_3 = param_4;
    param_4 = *(int *)(param_4 + 8);
  } while( true );
}

