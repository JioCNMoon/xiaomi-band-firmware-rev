// FUN_0c7fb430 @ 0xc7fb430  (thumb)

void FUN_0c7fb430(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) != '\0') {
    func_0x0c595e50(param_1,&UNK_0c7fba59,4,0);
  }
  if (iRam20113eac == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea188);
  }
  else {
    (**(code **)(*(int *)(iRam20113eac + 0x10) + 0x30))
              (*(int *)(iRam20113eac + 0x10),&UNK_0c7fbc81,param_1,0);
    (**(code **)(*(int *)(iRam20113eac + 0x10) + 0x34))
              (*(int *)(iRam20113eac + 0x10),&UNK_0c7fbc5d,param_1,0);
    iVar3 = 0;
    iVar1 = iRam20113eac;
    do {
      if (*(char *)(iVar1 + 0x2e) == '\0') {
        for (; iVar3 - 2U < 2; iVar3 = iVar3 + 1) {
LAB_0c7fb4f2:
        }
LAB_0c7fb48c:
        iVar1 = FUN_0c901054();
        if (((*(char *)(iVar1 + 0x120) == '\0') || (1 < iVar3 - 3U)) ||
           (iVar1 = iRam20113eac, 4 < *(int *)(iRam20113eac + 0x30))) {
          uVar2 = FUN_0c5f6ed4(param_1);
          FUN_0c5f6f20(uVar2,0,*(undefined4 *)(iVar3 * 4 + 0x20113e84),0,0,0,9);
          func_0x0c595e50(uVar2,&UNK_0c7fb7c5,4,iVar3);
          iVar1 = iRam20113eac;
          *(undefined4 *)(iRam20113eac + iVar3 * 4 + 0x18) = uVar2;
        }
      }
      else if ((*(char *)(iVar1 + 0x2f) == '\0') || (iVar3 < 3)) {
        if (iVar3 == 2) {
          iVar3 = 3;
          if (*(char *)(iVar1 + 0x2e) == '\0') goto LAB_0c7fb4f2;
          if (*(char *)(iVar1 + 0x2f) != '\0') goto LAB_0c7fb4cc;
        }
        goto LAB_0c7fb48c;
      }
LAB_0c7fb4cc:
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
  }
  return;
}


