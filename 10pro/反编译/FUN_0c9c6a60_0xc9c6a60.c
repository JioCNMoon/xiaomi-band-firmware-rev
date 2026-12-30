// FUN_0c9c6a60 @ 0xc9c6a60  (thumb)

void FUN_0c9c6a60(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 in_r3;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = func_0x0ca013c8();
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  piVar3 = (int *)piRam200eb874[1];
  piVar2 = piRam200eb874;
  do {
    while( true ) {
      piVar1 = piVar3;
      if (piVar2 == (int *)0x200eb870) {
        return;
      }
      if ((int)uVar6 == piVar2[4]) break;
LAB_0c9c6a7c:
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    iVar5 = *piVar2;
    *piVar1 = iVar5;
    *(int *)(iVar5 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    if ((char)piVar2[5] != '\0') {
      miwear_gatt_char_notify_with_cb(uRam201400f0,uVar4,piVar2[2],piVar2[3],in_r3);
    }
    FUN_0c4061e8(piVar2);
    uVar4 = extraout_r1;
    if (piRam200eb874 != (int *)0x200eb870) goto LAB_0c9c6a7c;
    FUN_0c78bf18(uRam201400f0);
    uRam201400f0 = 0;
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
    uVar4 = extraout_r1_00;
  } while( true );
}


