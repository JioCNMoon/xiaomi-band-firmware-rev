/* Zm @ 0xc1489e0 */

void Zm(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar5;
  uint unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar6;
  
  do {
    if (in_ZR == '\0') goto joined_r0x0c148a02;
    while (*(int *)(unaff_r11 + 0x88) != 0) {
      bVar6 = unaff_r4 == *(int **)(unaff_r11 + 0x8c);
      if (bVar6) {
        iVar2 = 0;
      }
      else {
        iVar2 = *unaff_r4;
      }
      if (bVar6) {
        *(int **)(unaff_r11 + 0x8c) = param_2;
      }
      *param_2 = iVar2;
      *param_3 = param_4;
      param_3 = (int *)*param_2;
joined_r0x0c148a02:
      do {
        if (param_3 != (int *)0x0) goto code_r0x0c1489da;
        while( true ) {
          do {
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              setBasePriority(unaff_r10 & 0xff);
            }
            func_0x0c14808c();
            func_0x0c14801c(unaff_r4);
            uVar3 = 0;
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              uVar3 = getBasePriority();
            }
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              setBasePriority(0x80);
            }
            if ((*(int *)(unaff_r11 + 0x40) << 0x19 < 0) ||
               (unaff_r4 = *(int **)(unaff_r11 + 0x80), unaff_r4 == (int *)0x0)) {
              uVar4 = *(undefined4 *)(unaff_r7 + 4);
              uVar5 = *(undefined4 *)(unaff_r7 + 8);
              bVar6 = (bool)isCurrentModePrivileged();
              if (bVar6) {
                setBasePriority(uVar3 & 0xff);
              }
              puVar1 = (undefined4 *)func_0x0c124610();
              *puVar1 = uVar5;
              *(short *)(unaff_r11 + 0x46) = (short)uVar4;
              return;
            }
            iVar2 = *unaff_r4;
            *(int *)(unaff_r11 + 0x80) = iVar2;
            if (iVar2 == 0) {
              *(undefined4 *)(unaff_r11 + 0x84) = 0;
            }
            *unaff_r4 = unaff_r6;
            *(uint *)(unaff_r11 + 0x40) = *(uint *)(unaff_r11 + 0x40) | 0x40;
            *unaff_r4 = unaff_r6;
            if (*(int *)(unaff_r11 + 0x88) == 0) {
              *(int **)(unaff_r11 + 0x88) = unaff_r4;
            }
            else {
              **(undefined4 **)(unaff_r11 + 0x8c) = unaff_r4;
            }
            puVar1 = (undefined4 *)(unaff_r7 + 0x18);
            *(int **)(unaff_r11 + 0x8c) = unaff_r4;
            uVar4 = unaff_r5[1];
            *unaff_r8 = *unaff_r5;
            unaff_r8[1] = uVar4;
            func_0x0c12a578(puVar1);
            iVar2 = unaff_r4[4];
            *(int **)(unaff_r7 + 0xc) = unaff_r4 + 4;
            func_0x0c12a46c(puVar1,(char)iVar2);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
            *unaff_r5 = *puVar1;
            unaff_r5[1] = uVar4;
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              setBasePriority(uVar3 & 0xff);
            }
            (*(code *)unaff_r4[1])((char)unaff_r4[4],*(undefined4 *)(unaff_r7 + 0xc),0);
            unaff_r10 = 0;
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              unaff_r10 = getBasePriority();
            }
            bVar6 = (bool)isCurrentModePrivileged();
            if (bVar6) {
              setBasePriority(0x80);
            }
            *(uint *)(unaff_r11 + 0x40) = *(uint *)(unaff_r11 + 0x40) & 0xffffffbf;
            func_0x0c12a598(unaff_r7 + 0x20);
            func_0x0c12a558(unaff_r7 + 0x28);
            func_0x0c12a534(unaff_r7 + 0x20);
            func_0x0c12a578();
            param_2 = *(int **)(unaff_r11 + 0x88);
          } while (param_2 == (int *)0x0);
          if (param_2 != unaff_r4) break;
          *(int *)(unaff_r11 + 0x88) = *unaff_r4;
          if (*(int **)(unaff_r11 + 0x8c) == unaff_r4) {
            *(undefined4 *)(unaff_r11 + 0x8c) = 0;
          }
          else {
            *unaff_r4 = 0;
          }
        }
        param_3 = (int *)*param_2;
        param_4 = 0;
      } while (param_3 != unaff_r4);
    }
code_r0x0c1489da:
    param_2 = param_3;
    param_3 = (int *)*param_2;
    in_ZR = param_3 == unaff_r4;
  } while( true );
}

