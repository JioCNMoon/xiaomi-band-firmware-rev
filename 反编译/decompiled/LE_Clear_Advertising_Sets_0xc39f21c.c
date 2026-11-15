/* LE_Clear_Advertising_Sets @ 0xc39f21c */

void LE_Clear_Advertising_Sets(void)

{
  int *piVar1;
  undefined1 in_r3;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar4;
  
  *(undefined1 *)(unaff_r7 + 0xd0) = in_r3;
  *(undefined1 *)(unaff_r7 + 0xe0) = in_r3;
  *(undefined1 *)(unaff_r7 + 0x138) = in_r3;
  func_0x0c2297f4(*(undefined4 *)(*(int *)(unaff_r5 + 0x2c) + 0x28),unaff_r7 + 0xb0,
                  *(undefined2 *)(iRam0c39f174 + 4));
  if (unaff_r4 == 0) {
    return;
  }
  if (*(int *)(unaff_r5 + 0x30) != 0) {
    func_0x0c130d74(6,uRam0c39f178,uRam0c39f160,*(undefined4 *)(*(int *)(unaff_r5 + 0x2c) + 0x2c8));
    func_0x0c3a1604(*(undefined4 *)(unaff_r5 + 0x30));
  }
  func_0x0c4c89d4(unaff_r7 + 0xb0,0,200);
  *(undefined1 *)(unaff_r7 + 0x170) = 9;
  piVar1 = *(int **)(unaff_r5 + 0x2c);
  *(undefined1 *)(unaff_r7 + 0xb0) = 1;
  *(undefined1 *)(unaff_r7 + 0xba) = 4;
  *(undefined1 *)(unaff_r7 + 200) = 0x20;
  (**(code **)(*piVar1 + 0xc))(piVar1,unaff_r7 + 0xb0);
  iVar2 = *(int *)(unaff_r5 + 0x2c);
  piVar1 = *(int **)(iVar2 + 0x5c);
  if (piVar1 != (int *)(iVar2 + 0x60)) {
    do {
      (**(code **)(*(int *)piVar1[5] + 0x10))((int *)piVar1[5],unaff_r7 + 0xb0);
      piVar3 = (int *)piVar1[1];
      if ((int *)piVar1[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar1[2];
          bVar4 = piVar1 == (int *)*piVar3;
          piVar1 = piVar3;
          if (bVar4) break;
          piVar1 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar1);
      }
      else {
        do {
          piVar1 = piVar3;
          piVar3 = (int *)*piVar1;
        } while (piVar3 != (int *)0x0);
      }
    } while ((int *)(iVar2 + 0x60) != piVar1);
    iVar2 = *(int *)(unaff_r5 + 0x2c);
  }
  *(undefined4 *)(iVar2 + 0x608) = 0;
  *(undefined4 *)(iVar2 + 0x60c) = 0;
  *(undefined4 *)(*(int *)(unaff_r5 + 0x2c) + 0x5fc) = 0;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x2c) + 0x620) = 0;
  return;
}

