// FUN_0cb34594 @ 0xcb34594  (thumb)

int FUN_0cb34594(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (param_2 == (undefined4 *)0x0) {
    (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a37c,param_1);
  }
  else {
    (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a350,param_1,*param_2,param_2[1]);
  }
  iVar1 = (*(code *)puVar3[2])(*puVar3,0,0,0x20);
  if (iVar1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      (*(code *)puVar3[1])(*puVar3,5,0x2ce98f94,0x2cd1a394,*param_2,param_2[1]);
      goto LAB_0cb34648;
    }
    (*(code *)puVar3[1])(*puVar3,5,0x2ce98f94,0x2cd1a3c0);
  }
  else {
    iVar2 = FUN_0cb344d4(iVar1,param_1);
    if (iVar2 != 0) {
      if (param_2 != (undefined4 *)0x0) {
        (*(code *)puVar3[1])(*puVar3,2,0x2ce98f94,0x2cd1a3d8,iVar1,*param_2,param_2[1]);
        *(undefined4 *)(iVar1 + 0x18) = *param_2;
        *(undefined4 *)(iVar1 + 0x1c) = param_2[1];
        FUN_0cb3443c(iVar1);
        (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a3f8,param_1,*param_2,param_2[1],iVar1);
        return iVar1;
      }
      (*(code *)puVar3[1])(*puVar3,2,0x2ce98f94,0x2cd195cc,iVar1);
      (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a428,param_1,iVar1);
      return iVar1;
    }
    (*(code *)puVar3[2])(*puVar3,iVar1,0x20,0);
  }
  if (param_2 == (undefined4 *)0x0) {
    (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a470,param_1);
    return 0;
  }
LAB_0cb34648:
  (*(code *)puVar3[1])(*puVar3,1,0x2ce98f94,0x2cd1a444,param_1,*param_2,param_2[1]);
  return 0;
}


