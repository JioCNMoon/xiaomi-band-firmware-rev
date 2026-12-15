// FUN_0c106430 @ 0xc106430  (thumb)

void FUN_0c106430(void)

{
  int iVar1;
  
  if (((*(int *)((uRam2012267c + 0x1be) * 4 + 0x20121f7c) != 0) &&
      (((iRam20121f78 == 0 || (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 == 0)) &&
       (iVar1 = FUN_0c104b56(0x20121f7c,0xa00,1), iVar1 == 0)))) &&
     ((iVar1 = FUN_0c104bd8(), iVar1 == 0 && (iVar1 = FUN_0c1046fc(0x20121f7c), iVar1 == 0)))) {
    uRam2012267c = uRam2012267c + 1 & 1;
    *(undefined4 *)((uRam2012267c + 0x1be) * 4 + 0x20121f7c) = 0;
  }
  return;
}


