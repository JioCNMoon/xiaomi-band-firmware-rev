/* l0R @ 0xc226a84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void l0R(void)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint *in_r3;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar8;
  
  do {
    uVar3 = *in_r3;
    do {
      func_0x0c2613e8(uVar3 & 0xff);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      uVar2 = func_0x0c130708();
      uVar8 = 1;
      *(undefined4 *)(iVar6 + 0x44) = uVar2;
      while( true ) {
        (**(code **)(iVar6 + 0x10))(uVar8,iVar6 + 0x3c);
        if (unaff_r6 != 0) {
          func_0x0c2576bc(*(undefined4 *)(*(int *)(*(int *)(unaff_r7 + 0xc) + 0x38) + 0x10),unaff_r6
                         );
        }
        func_0x0c226844(*(undefined4 *)(unaff_r7 + 0xc));
        do {
          pcVar1 = (char *)func_0x0c2569fc();
          if (pcVar1 == (char *)0x0) {
            return;
          }
        } while (*pcVar1 != '\x01');
        func_0x0c2416ac(*(undefined4 *)(pcVar1 + 4),uRam0c226aa0,unaff_r7 + 8);
        **(uint **)(unaff_r7 + 8) = (uint)(byte)pcVar1[8];
        iVar6 = *(int *)(unaff_r7 + 8);
        piVar7 = *(int **)(iVar6 + 0x38);
        piVar7[2] = piVar7[2] + -1;
        if ((int *)piVar7[1] != piVar7) {
          func_0x0c130d74(7,uRam0c226aa4,0xf4);
          piVar4 = (int *)piVar7[1];
          if (piVar7 != piVar4) {
            iVar6 = *piVar4;
            *(int *)piVar4[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar4[1];
            *piVar4 = 0;
            piVar4[1] = 0;
          }
          func_0x0c256f04();
          iVar6 = *(int *)(unaff_r7 + 8);
          piVar7[2] = piVar7[2] + 1;
        }
        uVar8 = uRam0c226aa0;
        unaff_r6 = *(int *)(pcVar1 + 4);
        *(int *)(unaff_r7 + 0xc) = iVar6;
        func_0x0c2416ac(unaff_r6,uVar8,unaff_r7 + 0xc);
        func_0x0c2416ac(unaff_r6,uRam0c226aa8,*(int *)(unaff_r7 + 0xc) + 0x3c);
        puVar5 = *(uint **)(unaff_r7 + 0xc);
        if (puVar5[1] != 0) {
          func_0x0c21cdfc(puVar5 + 0x16);
          func_0x0c12aef4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4));
          iVar6 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(iVar6 + 4) = 0;
          func_0x0c21ce18(iVar6 + 0x58);
          puVar5 = *(uint **)(unaff_r7 + 0xc);
        }
        if (*puVar5 != 0) break;
        func_0x0c130d74(7,uRam0c226aac,0xd9,puVar5);
        iVar6 = *(int *)(unaff_r7 + 0xc);
        uVar8 = 0;
      }
      func_0x0c2613e8(*puVar5 & 0xff);
      func_0x0c130d74(3,_DAT_0c226ab0,0xd1,puVar5);
      puVar5 = *(uint **)(unaff_r7 + 0xc);
      uVar3 = *puVar5;
      puVar5[0xf] = uVar3;
    } while (puVar5[0x11] == 0);
    func_0x0c13904c();
    in_r3 = *(uint **)(unaff_r7 + 0xc);
  } while( true );
}

