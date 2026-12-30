// FUN_0c23f9fc @ 0xc23f9fc  (thumb)

undefined4 FUN_0c23f9fc(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];
  
  FUN_0c240c3c(auStack_20,10000);
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      uVar3 = FUN_0c240e68(auStack_20);
      return uVar3;
    }
    if ((((((bVar1 < 0x21) || (bVar1 == 0x7f)) || (bVar1 == 0x27)) ||
         ((bVar1 == 0x22 || (bVar1 == 0x5c)))) &&
        (iVar2 = FUN_0c240ccc(auStack_20,0x2cb34324,1), iVar2 != 0)) ||
       (iVar2 = FUN_0c240ccc(auStack_20,param_1,1), iVar2 != 0)) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return 0;
}


