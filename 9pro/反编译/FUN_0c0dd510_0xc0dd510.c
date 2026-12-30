// FUN_0c0dd510 @ 0xc0dd510  (thumb)

void FUN_0c0dd510(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(param_4 + 0x14) = param_3;
  (**(code **)*unaff_r4)();
  iVar1 = 0;
  puVar2 = (undefined4 *)(unaff_r5 + 0x18);
  piVar3 = unaff_r4 + 0x52;
  do {
    if ((int)unaff_r4[0x52] <= iVar1) {
      *(undefined4 *)(unaff_r5 + 0xc) = 0;
      *(undefined4 *)(unaff_r5 + 0x10) = 0;
      *(undefined4 *)(unaff_r5 + 0x14) = 0xfffffff0;
      *(undefined4 *)(unaff_r5 + 0x38) = unaff_r4[0x45];
      return;
    }
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    if (unaff_r4[0x37] == 0) {
LAB_0c0dd570:
      func_0x0c4349c0(*(undefined4 *)(unaff_r5 + *(int *)(iVar4 + 0x14) * 4 + 0x3c),0,0x40);
      *puVar2 = 0;
      puVar2[4] = 0;
      if ((unaff_r4[0x37] == 0) || (unaff_r4[100] != 0)) {
LAB_0c0dd554:
        func_0x0c4349c0(*(undefined4 *)(unaff_r5 + *(int *)(iVar4 + 0x18) * 4 + 0x7c),0,0x100);
      }
    }
    else {
      if (unaff_r4[100] != 0) goto LAB_0c0dd554;
      if (unaff_r4[0x66] == 0) goto LAB_0c0dd570;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while( true );
}


