// FUN_0c279b68 @ 0xc279b68  (thumb)

int FUN_0c279b68(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_0ca450f4(auStack_18);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144(auStack_18,2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca452c0(param_1,auStack_18), iVar1 == 0)) {
    iVar1 = FUN_0ca45118(auStack_18);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308(param_1);
  }
  FUN_0ca45118(auStack_18);
  return -iVar1;
}


