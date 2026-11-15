/* parenleft @ 0xc7a539c */

void parenleft(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  do {
    *(int *)(unaff_r7 + 4) = (int)uVar7;
    func_0x0c21484c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    iVar3 = *unaff_r9;
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    *unaff_r9 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      func_0x0c1bade8(uVar1,uVar1,unaff_r9,unaff_r8);
    }
    puVar5 = (undefined4 *)unaff_r6[1];
    if (puVar5 == (undefined4 *)0x0) goto code_r0x0c7a52a2;
    do {
      func_0x0c6888b8(puVar5,0x10);
code_r0x0c7a52a2:
      piVar2 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar2 = (int *)unaff_r4[2];
          bVar6 = unaff_r4 == (int *)*piVar2;
          unaff_r4 = piVar2;
          if (bVar6) break;
          unaff_r4 = (int *)piVar2[2];
        } while (piVar2 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar2;
          piVar2 = (int *)*unaff_r4;
        } while (piVar2 != (int *)0x0);
      }
      if (unaff_r11 == unaff_r4) {
        puVar5 = *(undefined4 **)(unaff_r10 + 0x40);
        if (puVar5 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)*puVar5;
          if (puVar4 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar4;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7a378c();
              }
              if (piVar2[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar2,0x18);
            }
            piVar2 = (int *)puVar4[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7a378c();
              }
              if (piVar2[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar2,0x18);
            }
            func_0x0c6888b8(puVar4,0x18);
          }
          puVar4 = (undefined4 *)puVar5[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar4;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7a378c();
              }
              if (piVar2[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar2,0x18);
            }
            piVar2 = (int *)puVar4[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7a378c();
              }
              if (piVar2[1] != 0) {
                func_0x0c7a378c();
              }
              func_0x0c6888b8(piVar2,0x18);
            }
            func_0x0c6888b8(puVar4,0x18);
          }
          func_0x0c6888b8(puVar5,0x18);
        }
        func_0x0c7b0708(unaff_r10 + 0x24);
        func_0x0c7a3288();
        return;
      }
      unaff_r6 = unaff_r4 + 4;
      uVar7 = func_0x0c7a0fa8(*(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 0x1c) + 0xc) + 8));
      puVar5 = (undefined4 *)unaff_r4[5];
      param_3 = (int *)*puVar5;
      param_4 = puVar5[1];
      unaff_r8 = param_4;
      unaff_r9 = param_3;
    } while (param_4 < 0xfffffff5);
  } while( true );
}

