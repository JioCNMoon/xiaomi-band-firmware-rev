/* Feburary @ 0xc7f93e8 */

void Feburary(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  do {
    puVar6 = unaff_r5;
    if (*(undefined4 **)(unaff_r6 + 0x14) == unaff_r5) {
      return;
    }
    while( true ) {
      unaff_r5 = puVar6 + 1;
      piVar5 = (int *)*puVar6;
      iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
      if ((1 < iVar2 - 0xdU) && (1 < iVar2 - 0x10U)) break;
      piVar5[10] = *(int *)(unaff_r6 + 0x28);
      (**(code **)(*piVar5 + 0xc))(piVar5,1);
      puVar6 = unaff_r5;
      if (*(undefined4 **)(unaff_r6 + 0x14) == unaff_r5) {
        return;
      }
    }
    iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
    if (iVar2 == 0xf) {
      if ((piVar5[0xb] & 0xf00U) == 0x100) {
        piVar5[0xb] = piVar5[0xb] & 0xfffff0ff;
        *unaff_r8 = piVar5;
      }
      else {
        iVar2 = piVar5[3];
        while( true ) {
          if (iVar2 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc7f93ee);
            (*pcVar1)();
          }
          iVar3 = func_0x0c7f8928(iVar2);
          if (iVar3 == 0) break;
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        piVar5[10] = *(int *)(iVar2 + 0x28);
        (**(code **)(*piVar5 + 0xc))(piVar5,1);
      }
    }
    else {
      (**(code **)(*piVar5 + 0xc))(piVar5,1);
      piVar5 = (int *)piVar5[10];
      if (piVar5 == (int *)0x0) {
        func_0x0c8547b0(3,uRam0c7f93f4,uRam0c7f93f0,0x189);
      }
      else {
        iVar2 = (**(code **)(**(int **)(unaff_r6 + 0x28) + 0xc))(*(int **)(unaff_r6 + 0x28),piVar5);
        if (iVar2 != 0) {
          uVar4 = func_0x0c81d0b0(uRam0c7f93f8,0);
          (**(code **)(*piVar5 + 0x7c))(piVar5,uVar4,0);
        }
      }
    }
  } while( true );
}

