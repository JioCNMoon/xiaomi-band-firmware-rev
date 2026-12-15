// FUN_0c36a508 @ 0xc36a508  (thumb)

void FUN_0c36a508(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  piVar3 = piRam200d3f60;
  if (piRam200d3f60 != (int *)0x200d3f60) {
    do {
      iVar1 = FUN_0c347bf4(piVar3 + 2,param_2);
      if (iVar1 == 0) {
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)piVar3[1];
          *(int **)(*piVar3 + 4) = piVar2;
          *piVar2 = *piVar3;
          FUN_0ca57f88(piVar3);
        }
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200d3f60);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c347c04(param_2,&uStack_2c);
  FUN_0ca4ef40(6,0,0x2cc0332c,&uStack_2c);
  return;
}


