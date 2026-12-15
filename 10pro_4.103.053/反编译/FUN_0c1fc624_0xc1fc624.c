// FUN_0c1fc624 @ 0xc1fc624  (thumb)

undefined4 FUN_0c1fc624(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_0c1fc778();
  FUN_0c1fc69c();
  if (iRam200d296c < 1) {
    return 0;
  }
  if (iRam200d2970 == 0) {
    FUN_0ca4ef40(3,0,0x2ccecdf4,0x2ce0e1c4,0x2ccece0c);
    return 0xffffffea;
  }
  iVar3 = 0;
  uVar4 = 0;
  iVar1 = iRam200d296c;
  do {
    iVar2 = *(int *)(iRam200d2970 + iVar3 * 0x7c);
    puVar5 = (undefined4 *)(iRam200d2970 + iVar3 * 0x7c);
    if (iVar2 == 0) {
LAB_0c95fca4:
      if (iVar1 <= iVar3 + 1) {
        return uVar4;
      }
    }
    else {
      if (puVar5[0x14] != 0) {
        iVar1 = FUN_0c9f51a4(puVar5,0x2ce0e1e0,0);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2ccece38,0x2ce0e1c4,0x2ccece0c,*puVar5,puVar5[0x14]);
          uVar4 = 0xffffffea;
          iVar1 = iRam200d296c;
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccece5c,0x2ce0e1c4,0x2ccece0c,*puVar5,puVar5[0x14]);
          iVar1 = iRam200d296c;
        }
        goto LAB_0c95fca4;
      }
      FUN_0ca4ef40(3,0,0x2ccece1c,0x2ce0e1c4,0x2ccece0c,iVar2);
      uVar4 = 0xffffffea;
      iVar1 = iRam200d296c;
      if (iRam200d296c <= iVar3 + 1) {
        return 0xffffffea;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


