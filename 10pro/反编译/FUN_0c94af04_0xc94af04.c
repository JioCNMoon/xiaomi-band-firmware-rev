// FUN_0c94af04 @ 0xc94af04  (thumb)

undefined4 FUN_0c94af04(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  uint uVar2;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  
  if (param_4 != (int *)0x0) {
    if (unaff_r4 == 0) {
      do {
        if (in_r12 == param_4[1]) {
          if (param_4[2] == in_r12) {
LAB_0c94af32:
            (*(code *)param_4[4])();
            return 0;
          }
        }
        else if (in_lr != (param_3 & param_4[1])) break;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      uVar2 = param_4[1];
      if (in_r12 == uVar2) goto FUN_0c94af28;
      while( true ) {
        if (unaff_r5 <= uVar2) {
          uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
        }
        if (in_lr != uVar2) break;
        while( true ) {
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto LAB_0c94af66;
          uVar2 = param_4[1];
          if (in_r12 != uVar2) break;
FUN_0c94af28:
          if (param_4[2] == in_r12) goto LAB_0c94af32;
        }
      }
    }
  }
LAB_0c94af66:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


