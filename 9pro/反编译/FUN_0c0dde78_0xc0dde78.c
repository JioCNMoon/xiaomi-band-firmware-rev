// FUN_0c0dde78 @ 0xc0dde78  (thumb)

void FUN_0c0dde78(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r5;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4349c0(*(undefined4 *)(unaff_r6 + 0x3c),0,0x40);
    *unaff_r9 = 0;
    unaff_r9[4] = 0;
    if (unaff_r4[0x37] == 0) goto LAB_0c0dde02;
    if (unaff_r4[100] != 0) goto LAB_0c0dde02;
    do {
      while( true ) {
        unaff_r8 = unaff_r8 + 1;
        unaff_r9 = unaff_r9 + 1;
        if (unaff_r4[0x52] <= unaff_r8) {
          *(undefined4 *)(unaff_r5 + 0xc) = 0;
          *(undefined4 *)(unaff_r5 + 0x10) = 0;
          *(undefined4 *)(unaff_r5 + 0x14) = 0xfffffff0;
          *(undefined4 *)(unaff_r5 + 8) = 0;
          *(int *)(unaff_r5 + 0x38) = unaff_r4[0x45];
          return;
        }
        unaff_r10 = unaff_r10 + 1;
        unaff_r11 = *unaff_r10;
        if (unaff_r4[0x37] == 0) goto LAB_0c0dde48;
        if (unaff_r4[100] == 0) break;
LAB_0c0dde02:
        uVar2 = *(uint *)(unaff_r11 + 0x18);
        if (0xf < uVar2) {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x7d;
          *(uint *)(*unaff_r4 + 0x18) = uVar2;
          (**(code **)*unaff_r4)();
        }
        iVar3 = unaff_r5 + uVar2 * 4;
        if (*(int *)(iVar3 + 0x7c) == 0) {
          uVar1 = (**(code **)unaff_r4[1])();
          *(undefined4 *)(iVar3 + 0x7c) = uVar1;
        }
        func_0x0c4349c0(*(undefined4 *)(iVar3 + 0x7c),0,0x100);
      }
    } while (unaff_r4[0x66] != 0);
LAB_0c0dde48:
    uVar2 = *(uint *)(unaff_r11 + 0x14);
    if (0xf < uVar2) {
      *(undefined4 *)(*unaff_r4 + 0x14) = 0x7d;
      *(uint *)(*unaff_r4 + 0x18) = uVar2;
      (**(code **)*unaff_r4)();
    }
    unaff_r6 = unaff_r5 + uVar2 * 4;
    if (*(int *)(unaff_r6 + 0x3c) == 0) {
      uVar1 = (**(code **)unaff_r4[1])();
      *(undefined4 *)(unaff_r6 + 0x3c) = uVar1;
    }
  } while( true );
}


