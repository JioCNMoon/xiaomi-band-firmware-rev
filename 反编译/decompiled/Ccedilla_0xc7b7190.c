/* Ccedilla @ 0xc7b7190 */

void Ccedilla(uint param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  uint *unaff_r5;
  undefined4 *puVar4;
  int *unaff_r6;
  uint *unaff_r11;
  bool bVar5;
  
  uVar1 = param_1 << 4;
  do {
    func_0x0c6888b8(param_1,uVar1);
    do {
      func_0x0c6888b8(unaff_r11,0x18);
      piVar2 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar2 = (int *)unaff_r4[2];
          bVar5 = unaff_r4 == (int *)*piVar2;
          unaff_r4 = piVar2;
          if (bVar5) break;
          unaff_r4 = (int *)piVar2[2];
        } while (piVar2 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar2;
          piVar2 = (int *)*unaff_r4;
        } while (piVar2 != (int *)0x0);
      }
      if (unaff_r6 == unaff_r4) {
        if (unaff_r5[0x10] != 0) {
          func_0x0c7a1d18();
          unaff_r5[0x10] = 0;
        }
        puVar3 = (undefined4 *)unaff_r5[8];
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)*puVar3;
          if (puVar4 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar4;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7b60c4();
              }
              if (piVar2[1] != 0) {
                func_0x0c7b60c4();
              }
              func_0x0c6888b8(piVar2,0x14);
            }
            if (puVar4[1] != 0) {
              func_0x0c7b60c4();
            }
            func_0x0c6888b8(puVar4,0x14);
          }
          puVar4 = (undefined4 *)puVar3[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar4;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7b60c4();
              }
              if (piVar2[1] != 0) {
                func_0x0c7b60c4();
              }
              func_0x0c6888b8(piVar2,0x14);
            }
            if (puVar4[1] != 0) {
              func_0x0c7b60c4();
            }
            func_0x0c6888b8(puVar4,0x14);
          }
          func_0x0c6888b8(puVar3,0x14);
        }
        if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r5[2],*unaff_r5 & 0xfffffffe);
          func_0x0c6888b8();
          return;
        }
        func_0x0c6888b8();
        return;
      }
      unaff_r11 = (uint *)unaff_r4[4];
      if ((undefined4 *)unaff_r11[4] != (undefined4 *)0x0) {
        *(undefined4 *)unaff_r11[4] = 0;
        func_0x0c21b8c8(unaff_r11[4]);
      }
      func_0x0c7b60a0(2);
    } while (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f));
    param_1 = unaff_r11[2];
    uVar1 = *unaff_r11 & 0xfffffffe;
  } while( true );
}

