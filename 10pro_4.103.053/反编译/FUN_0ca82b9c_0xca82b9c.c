// FUN_0ca82b9c @ 0xca82b9c  (thumb)

int FUN_0ca82b9c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte abStack_6c [4];
  undefined1 auStack_68 [72];
  int iStack_20;
  
  iStack_20 = param_4;
  iVar1 = FUN_0ca82e30(param_1,param_2,1);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca83168(param_2);
    iVar1 = FUN_0ca8329c(param_1,param_1 + 3,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_0ca83168(param_2);
      func_0x0cbbb510(param_1 + 3,1,uVar2);
      uVar2 = FUN_0ca83168(*param_1,param_3,param_4,iStack_20);
      puVar3 = param_1 + 3;
      abStack_6c[0] = 0;
      if ((param_3 == 0) || (param_4 == 0)) {
        do {
          iVar1 = FUN_0ca83660(param_1);
          if (((iVar1 != 0) ||
              (((iVar1 = FUN_0ca83524(param_1,puVar3,uVar2), iVar1 != 0 ||
                (iVar1 = FUN_0ca83524(param_1,abStack_6c,1), iVar1 != 0)) ||
               (iVar1 = FUN_0ca83598(param_1,auStack_68), iVar1 != 0)))) ||
             (((iVar1 = FUN_0ca8329c(param_1,auStack_68,uVar2), iVar1 != 0 ||
               (iVar1 = FUN_0ca83524(param_1,puVar3,uVar2), iVar1 != 0)) ||
              (iVar1 = FUN_0ca83598(param_1,puVar3), iVar1 != 0)))) goto LAB_0ca82a6a;
          abStack_6c[0] = abStack_6c[0] + 1;
        } while (abStack_6c[0] == 0);
LAB_0ca82af0:
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0ca83660(param_1);
        while (((iVar1 == 0 && (iVar1 = FUN_0ca83524(param_1,puVar3,uVar2), iVar1 == 0)) &&
               ((iVar1 = FUN_0ca83524(param_1,abStack_6c,1), iVar1 == 0 &&
                ((((iVar1 = FUN_0ca83524(param_1,param_3,param_4), iVar1 == 0 &&
                   (iVar1 = FUN_0ca83598(param_1,auStack_68), iVar1 == 0)) &&
                  (iVar1 = FUN_0ca8329c(param_1,auStack_68,uVar2), iVar1 == 0)) &&
                 ((iVar1 = FUN_0ca83524(param_1,puVar3,uVar2), iVar1 == 0 &&
                  (iVar1 = FUN_0ca83598(param_1,puVar3), iVar1 == 0))))))))) {
          abStack_6c[0] = abStack_6c[0] + 1;
          if (1 < abStack_6c[0]) goto LAB_0ca82af0;
          iVar1 = FUN_0ca83660(param_1);
        }
      }
LAB_0ca82a6a:
      FUN_0ca87d4c(auStack_68,0x40);
      return iVar1;
    }
  }
  return iVar1;
}


