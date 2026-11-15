//  @ 0xc346a50  (thumb)

void FUN_0c346a50(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  
  param_2 = param_2 + unaff_r5;
  iVar2 = iRam200ad5bc;
  while( true ) {
    if (iVar2 == 0x200ad5b8) {
      piVar1 = (int *)func_0x0c071170(0x10);
      if (piVar1 == (int *)0x0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c701b78);
        }
      }
      else {
        func_0x0c4349c0(piVar1,0,0x10);
        func_0x0c4349f0(piVar1 + 2,param_2,6);
        *piVar1 = (int)piRam200ad5b8;
        piVar1[1] = 0x200ad5b8;
        piRam200ad5b8[1] = (int)piVar1;
        piRam200ad5b8 = piVar1;
      }
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        uVar3 = FUN_0c3451e0(param_2);
        func_0x0c06b0e8(7,0x2c701bae,0x2c704f03,uVar3,*(undefined1 *)(param_2 + 8),
                        *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 9),
                        (int)*(char *)(param_2 + 7));
      }
      func_0x0c06b008(0x2c701c03,param_2 + 0xb,*(undefined1 *)(param_2 + 10));
      return;
    }
    iVar4 = func_0x0c06674e(iVar2 + 8,param_2,6);
    if (iVar4 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return;
}


