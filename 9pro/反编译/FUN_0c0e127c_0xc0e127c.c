//  @ 0xc0e127c  (thumb)

void FUN_0c0e127c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 auStack_30 [16];
  
  if (param_1 != 0) {
    unaff_r9 = 0x2c63f36c;
    unaff_r10 = 0x2c641757;
    unaff_r8 = (undefined4 *)(param_1 + 0x14);
    for (unaff_r6 = 0; unaff_r6 < *(int *)(param_1 + 0x20); unaff_r6 = unaff_r6 + 1) {
      while( true ) {
        unaff_r8 = unaff_r8 + 1;
        piVar3 = (int *)*unaff_r8;
        if (piVar3 != (int *)0x0) break;
        uVar2 = 0xc9;
        uVar1 = 0x2c63f31f;
LAB_0c0e12de:
        func_0x0c064b8a(uVar1,uVar2,0);
      }
      if (0 < *piVar3) {
        func_0x0c4349c0(auStack_30,0,0x10);
        auStack_30[0] = (undefined1)piVar3[1];
        FUN_0c0e11d8(piVar3,auStack_30);
        FUN_0c0e10e4(1,unaff_r10,unaff_r9,*piVar3);
        func_0x0c2fdba4(*piVar3);
      }
      func_0x0c070790(piVar3);
    }
    piVar3 = *(int **)(param_1 + 0x24);
    if (piVar3 != (int *)0x0) {
      if (0 < *piVar3) {
        FUN_0c0e10e4(1,0x2c641686,0x2c63f36c);
        func_0x0c2fdba4(*piVar3);
      }
      func_0x0c070790(piVar3);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    func_0x0c070790(param_1);
    FUN_0c0e10e4(1,0x2c641712,0x2c652c73);
    return;
  }
  uVar2 = 0x68;
  uVar1 = 0x2c63f304;
  goto LAB_0c0e12de;
}


