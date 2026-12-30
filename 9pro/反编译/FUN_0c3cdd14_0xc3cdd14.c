// FUN_0c3cdd14 @ 0xc3cdd14  (thumb)

void FUN_0c3cdd14(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *piVar4;
  int iVar5;
  int unaff_r11;
  
  do {
    (**(code **)(*(int *)(unaff_r11 + 0x18) + 0x2c))(*unaff_r5,param_2);
    do {
      unaff_r5 = *(undefined4 **)(unaff_r7 + 0xc);
      if (unaff_r5 == (undefined4 *)0x0) {
        FUN_0c3c6a58();
        if ((unaff_r4 != 0) && (*(int *)(unaff_r4 + 0x2c) != 0)) {
          FUN_0c3c9fd0();
        }
        FUN_0c3ca198();
        return;
      }
      iVar5 = 0;
      piVar4 = (int *)unaff_r5[5];
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)((int)unaff_r5 + *(int *)(unaff_r8 + 4));
      while (piVar4 != (int *)0x0) {
        uVar2 = *unaff_r5;
        iVar3 = *(int *)(unaff_r11 + 0x18);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)((int)piVar4 + unaff_r5[3]);
        iVar3 = (**(code **)(iVar3 + 0x28))(uVar2);
        *(int *)(unaff_r7 + 4) = iVar3;
        if ((iVar3 == 0) || ((*(byte *)(*piVar4 + 0x18) & 0x30) == 0x20)) {
          FUN_0c3cd608(*piVar4);
        }
        else {
          FUN_0c3c9f4c();
          *(byte *)(*piVar4 + 0x18) = *(byte *)(*piVar4 + 0x18) | 0x40;
          FUN_0c3ca140(*piVar4);
          iVar5 = *(int *)(unaff_r7 + 4);
        }
        piVar4 = *(int **)(unaff_r7 + 8);
      }
    } while (iVar5 == 0);
    FUN_0c1d7f1e(0x200d1210,0x200d1104,unaff_r5,0);
    sVar1 = *(short *)(unaff_r5 + 1);
    *(short *)(unaff_r8 + 2) = *(short *)(unaff_r8 + 2) - sVar1;
    unaff_r5[2] = 0x200d1100;
    sRam200d1102 = sVar1 + sRam200d1102;
    param_2 = 1;
    sRam200d1100 = sRam200d1100 + 1;
  } while( true );
}


