// FUN_0c7040dc @ 0xc7040dc  (thumb)

int FUN_0c7040dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_1);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc4db68);
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc4d45c,0x2cc4da90,iVar1);
    FUN_0c1feff0(iVar1);
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4d45c,0x2cc4daf8,0);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 8)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
    FUN_0c1feff0();
  }
  return iVar1;
}


