//  @ 0xc30dae8  (thumb)

undefined4 FUN_0c30dae8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  int iVar6;
  
  do {
    func_0x0c46e854();
    do {
      iVar1 = FUN_0c3075b8();
      if (iVar1 != 0) {
        func_0x0c42eca4(iVar1,0,1);
      }
      func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x2c));
      *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r8;
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        FUN_0c307b8a();
        if (*(int *)(unaff_r11 + 0xe8) == 0) {
          piVar2 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
          piVar5 = (int *)*piVar2;
          while (piVar2 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
            func_0x0c46e854(piVar2 + -8);
            piVar2 = piVar5;
            piVar5 = (int *)*piVar5;
          }
          piVar2 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
          piVar5 = (int *)*piVar2;
          while (piVar2 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
            func_0x0c46e854(piVar2 + -8);
            piVar2 = piVar5;
            piVar5 = (int *)*piVar5;
          }
          if (*(int *)(unaff_r11 + 0xe8) == 0) {
            iVar1 = 0x16c;
            do {
              piVar2 = *(int **)(unaff_r11 + iVar1);
              piVar5 = (int *)**(int **)(unaff_r11 + iVar1);
              while (piVar2 != (int *)(unaff_r11 + iVar1)) {
                iVar4 = (int)(piVar2 + -3);
                if (((iVar4 != *(int *)(unaff_r11 + 0xdc8)) &&
                    (iVar4 != *(int *)(unaff_r11 + 0xdc4))) &&
                   (iVar3 = *(int *)(unaff_r11 + 0xda4), iVar4 != iVar3)) {
                  iVar4 = piVar2[4];
                  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x78) != 3)) {
LAB_0c30dbc0:
                    FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
                  }
                  else if ((iVar4 != *(int *)(unaff_r11 + 0xdc8)) &&
                          ((iVar4 != *(int *)(unaff_r11 + 0xdc4) && (iVar4 != iVar3)))) {
                    iVar6 = 0x65;
                    do {
                      iVar4 = *(int *)(iVar4 + 0x1c);
                      if (((iVar4 == 0) || (*(int *)(iVar4 + 0x78) != 3)) ||
                         (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0c30dbc0;
                    } while (iVar4 != iVar3);
                  }
                }
                piVar2 = piVar5;
                piVar5 = (int *)*piVar5;
              }
              iVar1 = iVar1 + 0xc;
            } while (iVar1 != 0xd6c);
          }
        }
        if (*(int *)(unaff_r11 + 0x38) != 0) {
          FUN_0c30c238(*(undefined4 *)(unaff_r11 + 0xda8));
        }
        if (unaff_r4 == 0) {
          *(undefined4 *)(unaff_r11 + 0xe40) = 0;
          *(undefined4 *)(unaff_r11 + 0xe3c) = 0;
          *(undefined4 *)(unaff_r11 + 0xe44) = 0;
          *(undefined4 *)(unaff_r11 + 0xe54) = 0;
          *(undefined4 *)(unaff_r11 + 0xe6c) = 0;
          *(undefined4 *)(unaff_r11 + 0xe70) = 0;
          if ((*(int *)(unaff_r11 + 0xec) == 0) && (*(int *)(unaff_r11 + 0x118) != 0)) {
            FUN_0c30833e();
          }
        }
        else {
          FUN_0c307652();
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        return *(undefined4 *)(unaff_r7 + 0x1c);
      }
      unaff_r8 = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar1 = FUN_0c3075b8();
    } while (iVar1 == 0);
  } while( true );
}


