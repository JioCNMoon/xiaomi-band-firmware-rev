// FUN_0c1fc69c @ 0xc1fc69c  (thumb)

int FUN_0c1fc69c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((iRam200d2978 == 0) || (iRam200d2974 < 1)) {
    FUN_0ca4ef40(3,0,0x2ccecdf4,0x2ce0e21c,0x2cbd7c24);
    return -0x16;
  }
  iVar3 = 0;
  iVar1 = iRam200d2974;
  iVar5 = 0;
  do {
    puVar4 = (undefined4 *)(iRam200d2978 + iVar3 * 0x7c);
    iVar2 = iVar5;
    if (*(int *)(iRam200d2978 + iVar3 * 0x7c) == 0) {
LAB_0c95fd94:
      if (iVar1 <= iVar3 + 1) {
        return iVar2;
      }
    }
    else {
      iVar1 = FUN_0c9444a4(puVar4[5]);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccece7c,0x2ce0e21c,0x2cbd7c24,*puVar4,puVar4[5]);
        iVar2 = -0x13;
        iVar1 = iRam200d2974;
        goto LAB_0c95fd94;
      }
      iVar2 = FUN_0c9f53d8(iVar1,puVar4);
      if (-1 < iVar2) {
        FUN_0ca4ef40(6,0,0x2ccececc,0x2ce0e21c,0x2cbd7c24,*puVar4,puVar4[5]);
        iVar1 = iRam200d2974;
        iVar2 = iVar5;
        goto LAB_0c95fd94;
      }
      FUN_0ca4ef40(3,0,0x2ccecea4,0x2ce0e21c,0x2cbd7c24,*puVar4,iVar2);
      iVar1 = iRam200d2974;
      if (iRam200d2974 <= iVar3 + 1) {
        return iVar2;
      }
    }
    iVar3 = iVar3 + 1;
    iVar5 = iVar2;
  } while( true );
}


