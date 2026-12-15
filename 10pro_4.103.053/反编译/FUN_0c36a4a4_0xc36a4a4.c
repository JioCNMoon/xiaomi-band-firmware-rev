// FUN_0c36a4a4 @ 0xc36a4a4  (thumb)

void FUN_0c36a4a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  piVar2 = piRam200d3f60;
  if (piRam200d3f60 != (int *)0x200d3f60) {
    do {
      iVar1 = FUN_0c347bf4(piVar2 + 2,param_2);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          *(short *)((int)piVar2 + 0xe) = (short)param_3;
        }
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200d3f60);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c347c04(param_2,&uStack_2c);
  FUN_0ca4ef40(6,0,0x2cc032f4,&uStack_2c,param_3);
  return;
}


