// FUN_0c7b3884 @ 0xc7b3884  (thumb)

int FUN_0c7b3884(void)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  iVar1 = FUN_0c7b0cb0();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    (**(code **)(*(int *)(iVar1 + 4) + 0x184))();
    uVar2 = FUN_0c76ba24(1);
    if ((*(char *)(iVar1 + 0x4c) == '\0') || (lVar3 = FUN_0c76ba24(8), lVar3 != 6)) {
      iVar1 = 0;
    }
    else {
      iVar1 = (uVar2 & 0xff) - 2;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
    }
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc9b8a0,0x2cc93848,0x2cde496c);
  return 0;
}


