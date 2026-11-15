/* July @ 0xc7f9a18 */

undefined4 July(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (*(undefined4 **)(unaff_r6 + 0x14) == unaff_r5) {
            func_0x0c85a844();
            return 1;
          }
          puVar6 = unaff_r5 + 1;
          piVar5 = (int *)*unaff_r5;
          iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
          unaff_r5 = puVar6;
          if ((((iVar1 != 0xd) && (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0xe)) &&
              (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0x10)) &&
             (iVar1 = (**(code **)(*piVar5 + 8))(piVar5), iVar1 != 0x11)) break;
          piVar5[10] = *(int *)(unaff_r6 + 0x28);
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
        iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
        uVar4 = piVar5[0xb];
        if (iVar1 != 0xf) break;
        if ((uVar4 & 0xf00) == 0x100) {
          piVar5[0xb] = uVar4 & 0xfffff0ff;
        }
        else {
          iVar1 = func_0x0c7f8990(piVar5);
          piVar5[10] = *(int *)(iVar1 + 0x28);
          uVar3 = func_0x0c7f8bd4(piVar5);
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
      if ((uVar4 & 0xf00) != 0x100) break;
      piVar5[0xb] = uVar4 & 0xfffff0ff;
    }
    piVar5[0xb] = uVar4 & 0xfffff0ff;
    if (piVar5[10] != 0) break;
    (**(code **)(*piVar5 + 0xc))(piVar5,1);
    iVar1 = piVar5[10];
    if (iVar1 == 0) {
      func_0x0c8547b0(3,uRam0c7f9a60,uRam0c7f9a5c,0x78);
    }
    else {
      iVar2 = func_0x0c7f8bd4(piVar5);
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x28);
      }
      (**(code **)(**(int **)(unaff_r6 + 0x28) + 0x14))(*(int **)(unaff_r6 + 0x28),iVar1,iVar2);
    }
  }
  func_0x0c8547b0(1,uRam0c7f9a68,uRam0c7f9a5c,0x72);
  return 1;
}

