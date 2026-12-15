// FUN_0c5ceee4 @ 0xc5ceee4  (thumb)

void FUN_0c5ceee4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    uVar2 = 0x2cc3c45c;
  }
  else {
    if ((char)param_1[1] == '\0') {
      if ((*(int *)(iVar3 + 0x38) < 1) || (iVar1 = FUN_0ca2661c(), -1 < iVar1)) {
        *(undefined4 *)(iVar3 + 0x38) = 0xffffffff;
      }
      else {
        FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3c474,0x2cc30850);
      }
      return;
    }
    uVar2 = 0x2cc3c468;
  }
  uStack_4 = 0x2cc30850;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,apuStack_24);
  }
  return;
}


