// FUN_0c5d52cc @ 0xc5d52cc  (thumb)

void FUN_0c5d52cc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte abStack_30 [4];
  uint uStack_2c;
  
  if (param_2 == 0x2cd80e48) {
    if (param_3 != 1) {
      FUN_0ca4ef40(6,0,0x2cc3cdd8,0x2cc3ccc8,param_3);
      FUN_0c5d51ec(abStack_30,param_1,param_3);
      uVar3 = (uint)abStack_30[0];
      if (uVar3 < 2) {
        iVar6 = param_1 + uVar3 * 4;
        piVar4 = *(int **)(iVar6 + 0x28);
        if (piVar4 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc3ce10,0x2cc3ccc8,uVar3);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc3ce28,0x2cc3ccc8,uVar3);
          (**(code **)(*piVar4 + 8))(piVar4,param_3);
          if ((uStack_2c & 3) != 0) {
            FUN_0ca4ef40(4,0,0x2cc3ce3c,0x2cc3ccc8,uStack_2c);
            uVar1 = 0;
            while( true ) {
              if ((((uVar3 != uVar1) && ((1 << uVar1 & uStack_2c) != 0)) &&
                  (piVar4 = *(int **)(param_1 + 0x28 + uVar1 * 4), piVar4 != (int *)0x0)) &&
                 (piVar5 = *(int **)(iVar6 + 0x28), piVar5 != (int *)0x0)) {
                uVar2 = 0;
                do {
                  if (uVar2 == 1) {
                    uVar2 = 2;
                  }
                  if ((1 << (uVar2 & 0xff) & piVar4[1]) != 0) {
                    (**(code **)(*piVar5 + 8))(piVar5,uVar2);
                    (**(code **)(*piVar4 + 0xc))(piVar4,uVar2);
                  }
                  uVar2 = uVar2 + 1;
                } while (uVar2 != 6);
              }
              if (uVar1 != 0) break;
              uVar1 = 1;
            }
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3cdf0,0x2cc3ccc8,uVar3);
      }
    }
    return;
  }
  return;
}


