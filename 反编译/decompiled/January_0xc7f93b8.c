/* January @ 0xc7f93b8 */

void January(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  int *piVar6;
  char in_NG;
  int iStack00000000;
  int iStack00000004;
  
  do {
    if (in_NG == '\0') {
      iStack00000004 = (int)unaff_r4 + 0x3d;
    }
    else {
      iStack00000004 = unaff_r4[0x11];
    }
    iStack00000000 = param_3;
    func_0x0c8547b0(3,uRam0c7f93f4,uRam0c7f93f0,0x189);
    while( true ) {
      while( true ) {
        puVar5 = unaff_r5;
        if (*(undefined4 **)(unaff_r6 + 0x14) == unaff_r5) {
          return;
        }
        while( true ) {
          unaff_r5 = puVar5 + 1;
          unaff_r4 = (int *)*puVar5;
          iVar2 = (**(code **)(*unaff_r4 + 8))(unaff_r4);
          if ((1 < iVar2 - 0xdU) && (1 < iVar2 - 0x10U)) break;
          unaff_r4[10] = *(int *)(unaff_r6 + 0x28);
          (**(code **)(*unaff_r4 + 0xc))(unaff_r4,1);
          puVar5 = unaff_r5;
          if (*(undefined4 **)(unaff_r6 + 0x14) == unaff_r5) {
            return;
          }
        }
        iVar2 = (**(code **)(*unaff_r4 + 8))(unaff_r4);
        if (iVar2 != 0xf) break;
        if ((unaff_r4[0xb] & 0xf00U) == 0x100) {
          unaff_r4[0xb] = unaff_r4[0xb] & 0xfffff0ff;
          *unaff_r8 = unaff_r4;
        }
        else {
          iVar2 = unaff_r4[3];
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
          unaff_r4[10] = *(int *)(iVar2 + 0x28);
          (**(code **)(*unaff_r4 + 0xc))(unaff_r4,1);
        }
      }
      (**(code **)(*unaff_r4 + 0xc))(unaff_r4,1);
      piVar6 = (int *)unaff_r4[10];
      if (piVar6 == (int *)0x0) break;
      iVar2 = (**(code **)(**(int **)(unaff_r6 + 0x28) + 0xc))(*(int **)(unaff_r6 + 0x28),piVar6);
      if (iVar2 != 0) {
        uVar4 = func_0x0c81d0b0(uRam0c7f93f8,0);
        (**(code **)(*piVar6 + 0x7c))(piVar6,uVar4,0);
      }
    }
    param_3 = unaff_r4[1];
    in_NG = (int)((uint)*(byte *)(unaff_r4 + 0xf) << 0x1f) < 0;
  } while( true );
}

