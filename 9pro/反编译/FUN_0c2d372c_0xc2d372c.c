//  @ 0xc2d372c  (thumb)

void FUN_0c2d372c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  do {
    func_0x0c4349f0(param_1,param_2,param_3);
    unaff_r8 = unaff_r8 + 1;
    while( true ) {
      if (unaff_r8 < (int)(uint)*(byte *)(*(int *)(unaff_r4 + 4) + unaff_r9 + 1)) break;
      unaff_r6 = unaff_r6 + 1;
      if ((int)(uint)*unaff_r4 <= unaff_r6) {
        iVar1 = func_0x0c11f9fc(0x200bd12c,0x13);
        if (iVar1 < 0) {
          func_0x0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
        }
        func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1860);
        return;
      }
      *(char *)(*(int *)(unaff_r4 + 4) + unaff_r6 * 8) = (char)unaff_r5[3];
      *(char *)(*(int *)(unaff_r4 + 4) + unaff_r6 * 8 + 1) = (char)*(undefined2 *)(unaff_r5 + 4);
      unaff_r9 = unaff_r6 * 8;
      iVar1 = *(int *)(unaff_r4 + 4) + unaff_r6 * 8;
      uVar2 = func_0x0c07110c(*(undefined1 *)(iVar1 + 1),4);
      *(undefined4 *)(iVar1 + 4) = uVar2;
      unaff_r8 = 0;
      unaff_r5 = unaff_r5 + 3;
    }
    iVar1 = *(int *)(*(int *)(unaff_r4 + 4) + unaff_r9 + 4);
    uVar2 = func_0x0c07110c(6,1);
    *(undefined4 *)(iVar1 + unaff_r8 * 4) = uVar2;
    param_3 = 6;
    param_2 = *(int *)(unaff_r5[2] + unaff_r8 * 4) + 2;
    param_1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + unaff_r9 + 4) + unaff_r8 * 4);
  } while( true );
}


