//  @ 0xc37a03c  (thumb)

int * FUN_0c37a03c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_r6;
  int *piVar8;
  undefined4 *puVar9;
  int *unaff_r11;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_3c [8];
  undefined4 *puStack_34;
  
  *param_1 = 0;
  param_1[1] = 0;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  puVar9 = *(undefined4 **)(param_2 + 0x10);
LAB_0c37a058:
  do {
    while( true ) {
      if (*(undefined4 **)(param_2 + 0x14) == puVar9) {
        return param_1;
      }
      puVar6 = puVar9 + 1;
      piVar7 = (int *)*puVar9;
      iVar2 = (**(code **)(*piVar7 + 8))(piVar7);
      puVar9 = puVar6;
      if (((iVar2 != 0xd) && (iVar2 = (**(code **)(*piVar7 + 8))(piVar7), iVar2 != 0xe)) &&
         (iVar2 = (**(code **)(*piVar7 + 8))(piVar7), iVar2 != 0x10)) break;
      FUN_0c37a03c(&piStack_48,piVar7);
      unaff_r11 = piStack_44;
      piVar7 = piStack_48;
      uVar5 = (int)piStack_44 - (int)piStack_48;
      piVar8 = (int *)param_1[1];
      if (0 < (int)uVar5) {
        unaff_r6 = piVar8;
        if ((int)uVar5 <= param_1[2] - (int)piVar8) goto LAB_0c37a0f0;
        piVar4 = (int *)((int)piVar8 - *param_1 >> 2);
        uVar5 = ((int)uVar5 >> 2) + (int)piVar4;
        if (0x3fffffff < uVar5) goto LAB_0c37a0e2;
        uVar3 = param_1[2] - *param_1;
        if (uVar3 < 0x7ffffff9) {
          uVar3 = ((int)uVar3 >> 2) << 1;
          if (uVar3 < uVar5) {
            uVar3 = uVar5;
          }
        }
        else {
          uVar3 = 0x3fffffff;
        }
        func_0x0c187df8(auStack_3c,uVar3,piVar4,piVar1);
        func_0x0c364106(auStack_3c,piVar7,unaff_r11);
        func_0x0c3640aa(param_1,auStack_3c,piVar8);
        func_0x0c18755e(auStack_3c);
      }
LAB_0c37a096:
      func_0x0c187518(&piStack_48);
      unaff_r6 = piVar8;
    }
    puVar6 = (undefined4 *)param_1[1];
    if (puVar6 == (undefined4 *)param_1[2]) {
      uVar5 = (int)puVar6 - *param_1;
      piVar4 = (int *)((int)uVar5 >> 2);
      uVar3 = (int)piVar4 + 1;
      if (0x3fffffff < uVar3) {
LAB_0c37a0e2:
        func_0x0c064b80();
        piVar8 = piVar4;
        do {
          if (piVar8 != (int *)0x0) {
            *piVar8 = *piVar7;
          }
          piVar8 = piVar8 + 1;
          piVar7 = piVar7 + 1;
LAB_0c37a0f0:
        } while (unaff_r11 != piVar7);
        param_1[1] = uVar5 + (int)unaff_r6;
        piVar8 = unaff_r6;
        goto LAB_0c37a096;
      }
      if (uVar5 < 0x7ffffff9) {
        uVar5 = (int)piVar4 << 1;
        if ((uint)((int)piVar4 << 1) < uVar3) {
          uVar5 = uVar3;
        }
      }
      else {
        uVar5 = 0x3fffffff;
      }
      func_0x0c187df8(auStack_3c,uVar5,piVar4,piVar1);
      if (puStack_34 != (undefined4 *)0x0) {
        *puStack_34 = piVar7;
      }
      puStack_34 = puStack_34 + 1;
      func_0x0c187582(param_1,auStack_3c);
      func_0x0c18755e(auStack_3c);
      goto LAB_0c37a058;
    }
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = piVar7;
    }
    param_1[1] = (int)(puVar6 + 1);
  } while( true );
}


