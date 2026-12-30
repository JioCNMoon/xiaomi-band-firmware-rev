// FUN_0c13b2b4 @ 0xc13b2b4  (thumb)

uint FUN_0c13b2b4(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  piVar6 = param_2 + param_3 * 2;
  if (param_2 == piVar6) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar5 = 0;
    do {
      iVar4 = *param_2;
      uVar3 = param_2[1];
      if (uVar3 == 0) {
LAB_0c13b2f4:
        uVar1 = 0;
      }
      else {
        uVar2 = 0;
        do {
          uVar1 = FUN_0c1125d4(param_1,uVar2 + iVar4,uVar3 - uVar2);
          if ((int)uVar1 < 0) {
            if (uVar1 != 0xfffffffc) {
              if ((int)uVar2 < 1) goto LAB_0c13b300;
              goto LAB_0c13b314;
            }
          }
          else {
            uVar2 = uVar2 + uVar1;
          }
        } while (uVar3 != uVar2);
        if ((int)uVar2 < 1) {
          if ((int)uVar1 < 0) {
            uVar1 = 0xfffffffc;
            break;
          }
          uVar2 = uVar1;
          if (uVar1 == 0) goto LAB_0c13b2f4;
        }
LAB_0c13b314:
        uVar1 = uVar2;
        uVar5 = uVar5 + uVar1 & 0xffff;
        if (param_2[1] != uVar1) break;
      }
      param_2 = param_2 + 2;
    } while (piVar6 != param_2);
LAB_0c13b300:
    if (uVar5 != 0) {
      uVar1 = uVar5;
    }
  }
  return uVar1;
}


