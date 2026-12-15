// FUN_0cb34154 @ 0xcb34154  (thumb)

int FUN_0cb34154(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  (*(code *)param_1[1])(*param_1,1,0x2ce98f68,0x2cd1a22c,param_1);
  iVar1 = (*(code *)param_1[2])(*param_1,0,0,0x94);
  if (iVar1 == 0) {
    (*(code *)param_1[1])(*param_1,5,0x2ce98f68,0x2cd1a0d4);
  }
  else {
    iVar2 = FUN_0cb34018(iVar1,param_1);
    if (iVar2 != 0) {
      (*(code *)param_1[1])(*param_1,2,0x2ce98f68,0x2cd195cc,iVar1);
      (*(code *)param_1[1])(*param_1,1,0x2ce98f68,0x2cd1a248,param_1,iVar1);
      return iVar1;
    }
    (*(code *)param_1[2])(*param_1,iVar1,0x94,0);
  }
  (*(code *)param_1[1])(*param_1,1,0x2ce98f68,0x2cd1a268,param_1);
  return 0;
}


