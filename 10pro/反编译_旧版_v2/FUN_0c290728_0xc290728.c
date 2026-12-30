// FUN_0c290728 @ 0xc290728  (FUN_0c3a2658)

undefined4 FUN_0c290728(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  pcVar3 = *(code **)(*(int *)(iVar2 + 0x220) + 4);
  if (pcVar3 != (code *)0x0) {
    uVar1 = (*pcVar3)(*(undefined4 *)(iVar2 + 100),param_1,*(undefined4 *)(iVar2 + 0x10),0xc353d69,0
                      ,iVar2);
    return uVar1;
  }
  return 7;
}


