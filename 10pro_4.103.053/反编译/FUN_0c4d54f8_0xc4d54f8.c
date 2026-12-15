// FUN_0c4d54f8 @ 0xc4d54f8  (thumb)

void FUN_0c4d54f8(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  puVar6 = *(undefined4 **)(param_1 + 0x18);
  if (puVar6 != *(undefined4 **)(param_1 + 0x1c)) {
    do {
      while( true ) {
        puVar7 = puVar6 + 1;
        piVar5 = (int *)*puVar6;
        iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
        puVar6 = puVar7;
        if ((1 < iVar2 - 0xdU) && (1 < iVar2 - 0x10U)) break;
        piVar5[0xc] = *(int *)(param_1 + 0x30);
        (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        if (*(undefined4 **)(param_1 + 0x1c) == puVar7) {
          return;
        }
      }
      iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
      if (iVar2 == 0xf) {
        if ((piVar5[0xd] & 0xf00U) == 0x100) {
          piVar5[0xd] = piVar5[0xd] & 0xfffff0ff;
          *param_2 = piVar5;
        }
        else {
          iVar2 = piVar5[5];
          while( true ) {
            if (iVar2 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc4d563a);
              (*pcVar1)();
            }
            iVar3 = FUN_0c4d4b44(iVar2);
            if (iVar3 == 0) break;
            iVar2 = *(int *)(iVar2 + 0x14);
          }
          piVar5[0xc] = *(int *)(iVar2 + 0x30);
          (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        }
      }
      else {
        (**(code **)(*piVar5 + 0xc))(piVar5,1,param_2);
        piVar8 = (int *)piVar5[0xc];
        if (piVar8 == (int *)0x0) {
          if ((int)((uint)*(byte *)(piVar5 + 0x12) << 0x1f) < 0) {
            iVar2 = piVar5[0x14];
          }
          else {
            iVar2 = (int)piVar5 + 0x49;
          }
          FUN_0ca4ef40(3,0,0x2cc2123c,0x2cc21224,400,piVar5[1],iVar2);
        }
        else {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),piVar8);
          if ((iVar2 == 1) || (iVar2 == 4)) {
            uVar4 = FUN_0c4ef9ac(0x2cc0915c,0);
            (**(code **)(*piVar8 + 0x7c))(piVar8,uVar4,0);
            if ((int)((uint)*(byte *)(piVar5 + 0x12) << 0x1f) < 0) {
              iVar2 = piVar5[0x14];
            }
            else {
              iVar2 = (int)piVar5 + 0x49;
            }
            FUN_0ca4ef40(3,0,0x2cc21270,0x2cc21224,0x198,piVar8,piVar5[1],iVar2,
                         *(undefined4 *)(param_1 + 0x30));
          }
        }
      }
    } while (*(undefined4 **)(param_1 + 0x1c) != puVar7);
  }
  return;
}


