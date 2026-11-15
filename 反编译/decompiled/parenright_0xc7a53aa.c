/* parenright @ 0xc7a53aa */

void parenright(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *unaff_r4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  bool bVar4;
  undefined8 uVar5;
  
  do {
    *unaff_r9 = param_4;
    if (param_4 < 1) {
      func_0x0c1bade8(param_2,param_2,unaff_r9,unaff_r8);
    }
    puVar3 = (undefined4 *)unaff_r6[1];
    if (puVar3 == (undefined4 *)0x0) goto code_r0x0c7a52a2;
    do {
      func_0x0c6888b8(puVar3,0x10);
code_r0x0c7a52a2:
      piVar1 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar1 = (int *)unaff_r4[2];
          bVar4 = unaff_r4 == (int *)*piVar1;
          unaff_r4 = piVar1;
          if (bVar4) break;
          unaff_r4 = (int *)piVar1[2];
        } while (piVar1 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar1;
          piVar1 = (int *)*unaff_r4;
        } while (piVar1 != (int *)0x0);
      }
      if (unaff_r11 == unaff_r4) {
        puVar3 = *(undefined4 **)(unaff_r10 + 0x40);
        if (puVar3 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*puVar3;
          if (puVar2 != (undefined4 *)0x0) {
            piVar1 = (int *)*puVar2;
            if (piVar1 != (int *)0x0) {
              if (*piVar1 != 0) {
                func_0x0c7a378c();
              }
              if (piVar1[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar1,0x18);
            }
            piVar1 = (int *)puVar2[1];
            if (piVar1 != (int *)0x0) {
              if (*piVar1 != 0) {
                func_0x0c7a378c();
              }
              if (piVar1[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar1,0x18);
            }
            func_0x0c6888b8(puVar2,0x18);
          }
          puVar2 = (undefined4 *)puVar3[1];
          if (puVar2 != (undefined4 *)0x0) {
            piVar1 = (int *)*puVar2;
            if (piVar1 != (int *)0x0) {
              if (*piVar1 != 0) {
                func_0x0c7a378c();
              }
              if (piVar1[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar1,0x18);
            }
            piVar1 = (int *)puVar2[1];
            if (piVar1 != (int *)0x0) {
              if (*piVar1 != 0) {
                func_0x0c7a378c();
              }
              if (piVar1[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar1,0x18);
            }
            func_0x0c6888b8(puVar2,0x18);
          }
          func_0x0c6888b8(puVar3,0x18);
        }
        func_0x0c7b0708(unaff_r10 + 0x24);
        func_0x0c7a3288();
        return;
      }
      unaff_r6 = unaff_r4 + 4;
      uVar5 = func_0x0c7a0fa8(*(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 0x1c) + 0xc) + 8));
      puVar3 = (undefined4 *)unaff_r4[5];
      unaff_r9 = (int *)*puVar3;
      unaff_r8 = puVar3[1];
    } while (unaff_r8 < 0xfffffff5);
    *(int *)(unaff_r7 + 4) = (int)uVar5;
    func_0x0c21484c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),unaff_r9,unaff_r8);
    param_2 = *(undefined4 *)(unaff_r7 + 4);
    param_4 = *unaff_r9 + -1;
  } while( true );
}

