// FUN_0c2f6c72 @ 0xc2f6c72  (thumb)

uint FUN_0c2f6c72(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c2f6c48();
  if (iVar1 == 0) {
    uVar2 = FUN_0c45be44(param_1);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


