// FUN_0cb30c60 @ 0xcb30c60  (thumb)

undefined4 FUN_0cb30c60(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  (*(code *)puVar3[1])(*puVar3,2,0x2ce98a84,0x2cd193f0,*(undefined4 *)(param_2 + 4));
  if (*(int *)(param_2 + 4) == 0) {
    FUN_0cb309fc(puVar3,param_1 + 0x1f);
    uVar2 = 1;
  }
  else {
    iVar1 = (*(code *)param_1[3])(param_1[1],param_2,0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x1e) = 3;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


