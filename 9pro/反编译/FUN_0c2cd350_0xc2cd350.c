// FUN_0c2cd350 @ 0xc2cd350  (thumb)

void FUN_0c2cd350(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 in_stack_00000014;
  undefined1 in_stack_00000018;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_1 == 8) {
      if (param_3 == 0) {
        FUN_0c06b0e8(6,0x2c6dd09f,0x2c6526b4,0x2c6e16eb);
        FUN_0c2ccefc(*param_2,param_2 + 9);
      }
    }
    else {
      if (param_1 == 5) {
        func_0x0c4349c0(&stack0x0000001c,0);
        if (unaff_r5 != 0) {
          iVar7 = 0x2c6e194c;
          iVar5 = 0;
          in_stack_00000014 = uRam2c6dd0c0;
          in_stack_00000018 = uRam2c6dd0c4;
          do {
            if ((*(int *)(iVar7 + 8) != 0) && (iVar2 = func_0x0c434c78(), iVar2 == 0)) {
              puVar4 = *(undefined4 **)(iVar5 * 0xc + 0x2c6e1950);
              uVar3 = func_0x0c434888(puVar4);
              goto LAB_0c2cd3c2;
            }
            iVar5 = iVar5 + 1;
            iVar7 = iVar7 + 0xc;
          } while (iVar5 != 0x7a);
          uVar3 = func_0x0c434888(&stack0x00000014);
          puVar4 = &stack0x00000014;
LAB_0c2cd3c2:
          func_0x0c4349f0(&stack0x0000001c,puVar4,uVar3);
        }
        iVar5 = 0x14;
        puVar6 = &stack0x0000001c;
        do {
          uVar1 = FUN_0c0640fe(*puVar6);
          iVar5 = iVar5 + -1;
          *puVar6 = uVar1;
          puVar6 = puVar6 + 1;
        } while (iVar5 != 0);
        iVar5 = func_0x0c434c78(&stack0x0000001c,0x2c6dd0b1);
        if (iVar5 == 0) {
          uVar3 = 0x47;
        }
        else {
          iVar5 = func_0x0c434c78(&stack0x0000001c,0x2c6dd0b6);
          if ((iVar5 == 0) || (iVar5 = func_0x0c434c78(&stack0x0000001c,0x2c6dd0bb), iVar5 == 0)) {
            uVar3 = 0x48;
          }
          else {
            uVar3 = 0x4a;
          }
        }
      }
      else {
        if (param_1 != 7) {
          return;
        }
        uVar3 = 0x4f;
      }
      param_2[9] = uVar3;
    }
  }
  return;
}


