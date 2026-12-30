// FUN_0c1944a0 @ 0xc1944a0  (thumb)

int FUN_0c1944a0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte abStack_6c [4];
  undefined1 auStack_68 [68];
  
  uVar1 = FUN_0c194bfc(*param_1);
  puVar3 = param_1 + 3;
  abStack_6c[0] = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    do {
      iVar2 = FUN_0c195000(param_1);
      if (((iVar2 != 0) ||
          (((iVar2 = FUN_0c194ed4(param_1,puVar3,uVar1), iVar2 != 0 ||
            (iVar2 = FUN_0c194ed4(param_1,abStack_6c,1), iVar2 != 0)) ||
           (iVar2 = FUN_0c194f38(param_1,auStack_68), iVar2 != 0)))) ||
         (((iVar2 = FUN_0c194d34(param_1,auStack_68,uVar1), iVar2 != 0 ||
           (iVar2 = FUN_0c194ed4(param_1,puVar3,uVar1), iVar2 != 0)) ||
          (iVar2 = FUN_0c194f38(param_1,puVar3), iVar2 != 0)))) goto LAB_0c19454e;
      abStack_6c[0] = abStack_6c[0] + 1;
    } while (abStack_6c[0] == 0);
LAB_0c1945d4:
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c195000(param_1);
    while (((iVar2 == 0 && (iVar2 = FUN_0c194ed4(param_1,puVar3,uVar1), iVar2 == 0)) &&
           ((iVar2 = FUN_0c194ed4(param_1,abStack_6c,1), iVar2 == 0 &&
            ((((iVar2 = FUN_0c194ed4(param_1,param_2,param_3), iVar2 == 0 &&
               (iVar2 = FUN_0c194f38(param_1,auStack_68), iVar2 == 0)) &&
              (iVar2 = FUN_0c194d34(param_1,auStack_68,uVar1), iVar2 == 0)) &&
             ((iVar2 = FUN_0c194ed4(param_1,puVar3,uVar1), iVar2 == 0 &&
              (iVar2 = FUN_0c194f38(param_1,puVar3), iVar2 == 0))))))))) {
      abStack_6c[0] = abStack_6c[0] + 1;
      if (1 < abStack_6c[0]) goto LAB_0c1945d4;
      iVar2 = FUN_0c195000(param_1);
    }
  }
LAB_0c19454e:
  FUN_0c1996f0(auStack_68,0x40);
  return iVar2;
}


