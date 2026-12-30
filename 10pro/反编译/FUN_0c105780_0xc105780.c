// FUN_0c105780 @ 0xc105780  (thumb)

uint FUN_0c105780(int param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar2 = *(int **)(param_1 + 0x28);
  do {
    if (piVar2 == (int *)0x0) {
      puVar3 = param_2 + 2;
      uStack_24 = param_3;
      uVar1 = FUN_0c100340(param_1,puVar3,&uStack_24,0);
      if (-1 < (int)uVar1) {
        if (uVar1 >> 0x14 == 2) {
          uVar1 = (uVar1 << 0xc) >> 0x16;
          if (uVar1 == 0x3ff) {
            uStack_20 = *(undefined4 *)(param_1 + 0x20);
            uStack_1c = *(undefined4 *)(param_1 + 0x24);
          }
          else {
            uVar1 = FUN_0c0ff6dc(param_1,puVar3,uVar1 << 10 | 0x20000008,&uStack_20,8);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
          }
          uVar1 = FUN_0c0ffa7c(param_1,puVar3,&uStack_20,0xffffffff,0xffffffff,0,0,0);
          if (uVar1 == 0) {
            param_2[0xb] = param_2[2];
            param_2[0xc] = param_2[3];
            *(undefined2 *)(param_2 + 1) = 0;
            param_2[10] = 0;
            *(undefined1 *)((int)param_2 + 6) = 2;
            *param_2 = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 **)(param_1 + 0x28) = param_2;
          }
        }
        else {
LAB_0c10583a:
          uVar1 = 0xffffffec;
        }
      }
      return uVar1;
    }
    if (piVar2 == param_2) {
      FUN_0c124180(0x2cb25a00,0x1818,0);
      goto LAB_0c10583a;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


