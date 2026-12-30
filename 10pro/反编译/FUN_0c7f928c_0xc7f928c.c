// FUN_0c7f928c @ 0xc7f928c  (thumb)

void FUN_0c7f928c(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  if (puVar6 != *(undefined4 **)(param_1 + 0x14)) {
    do {
      while( true ) {
        puVar7 = puVar6 + 1;
        piVar5 = (int *)*puVar6;
        iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
        puVar6 = puVar7;
        if ((1 < iVar2 - 0xdU) && (1 < iVar2 - 0x10U)) break;
        piVar5[10] = *(int *)(param_1 + 0x28);
        (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        if (*(undefined4 **)(param_1 + 0x14) == puVar7) {
          return;
        }
      }
      iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
      if (iVar2 == 0xf) {
        if ((piVar5[0xb] & 0xf00U) == 0x100) {
          piVar5[0xb] = piVar5[0xb] & 0xfffff0ff;
          *param_2 = piVar5;
        }
        else {
          iVar2 = piVar5[3];
          while( true ) {
            if (iVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc7f939a);
              (*pcVar1)();
            }
            iVar3 = Nov(iVar2);
            if (iVar3 == 0) break;
            iVar2 = *(int *)(iVar2 + 0xc);
          }
          piVar5[10] = *(int *)(iVar2 + 0x28);
          (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        }
      }
      else {
        (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        piVar8 = (int *)piVar5[10];
        if (piVar8 == (int *)0x0) {
          if ((int)((uint)*(byte *)(piVar5 + 0xf) << 0x1f) < 0) {
            iVar2 = piVar5[0x11];
          }
          else {
            iVar2 = (int)piVar5 + 0x3d;
          }
          FUN_0c85475c(3,0x2cc99d64,0x2cc99d4c,0x189,piVar5[1],iVar2);
        }
        else {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar8);
          if (iVar2 != 0) {
            uVar4 = FUN_0c81d05c(0x2cb9d86c,0);
            (**(code **)(*piVar8 + 0x7c))(piVar8,uVar4,0);
          }
        }
      }
    } while (*(undefined4 **)(param_1 + 0x14) != puVar7);
  }
  return;
}


