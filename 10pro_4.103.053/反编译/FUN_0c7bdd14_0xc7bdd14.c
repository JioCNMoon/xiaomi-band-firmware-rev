// FUN_0c7bdd14 @ 0xc7bdd14  (thumb)

void FUN_0c7bdd14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x38) != 0)) &&
     (*(int *)(iRam201120b4 + 0x28) != 0)) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam201120b4 + 0x38),1);
      uVar3 = 0x128;
      uVar2 = *(undefined4 *)(iRam201120b4 + 0x28);
    }
    else {
      func_0x0c5964b8();
      uVar3 = 0x112;
      uVar2 = *(undefined4 *)(iRam201120b4 + 0x28);
    }
    (*(code *)0x1c02afdd)(uVar2,2,0,uVar3);
    return;
  }
  return;
}


