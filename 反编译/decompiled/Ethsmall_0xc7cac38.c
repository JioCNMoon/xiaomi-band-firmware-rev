/* Ethsmall @ 0xc7cac38 */

void Ethsmall(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int unaff_r8;
  bool bVar3;
  
  do {
    bVar3 = param_3 == param_4;
    param_3 = unaff_r4;
    if ((bVar3) || (param_3 = (int *)unaff_r4[2], unaff_r4 == (int *)*param_3)) {
      while( true ) {
        if (unaff_r5 == param_3) {
          puVar1 = *(undefined4 **)(unaff_r8 + 4);
          if (puVar1 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar1;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7c9a64();
              }
              if (piVar2[1] != 0) {
                func_0x0c7c9a64();
              }
              if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
                func_0x0c6888b8(piVar2[6],piVar2[4] & 0xfffffffe);
              }
              func_0x0c6888b8(piVar2,0x20);
            }
            piVar2 = (int *)puVar1[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                func_0x0c7c9a64();
              }
              if (piVar2[1] != 0) {
                func_0x0c7c9a64();
              }
              if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
                func_0x0c6888b8(piVar2[6],piVar2[4] & 0xfffffffe);
              }
              func_0x0c6888b8(piVar2,0x20);
            }
            if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
              func_0x0c6888b8(puVar1[6],puVar1[4] & 0xfffffffe);
            }
            func_0x0c6888b8(puVar1,0x20);
          }
          func_0x0c6888b8();
          func_0x0c13904c();
          return;
        }
        func_0x0c13904c(*(undefined4 *)(param_3[7] + 8));
        func_0x0c13904c(param_3[7]);
        piVar2 = (int *)param_3[1];
        if ((int *)param_3[1] == (int *)0x0) break;
        do {
          param_3 = piVar2;
          piVar2 = (int *)*param_3;
        } while ((int *)*param_3 != (int *)0x0);
      }
    }
    unaff_r4 = (int *)param_3[2];
    param_4 = (int *)*unaff_r4;
  } while( true );
}

