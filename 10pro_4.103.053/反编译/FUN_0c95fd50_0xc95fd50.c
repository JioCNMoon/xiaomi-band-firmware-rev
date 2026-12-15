// FUN_0c95fd50 @ 0xc95fd50  (thumb)

int FUN_0c95fd50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (((param_1 == (int *)0x0) || (iVar3 = param_1[1], iVar3 == 0)) || (iVar1 = *param_1, iVar1 < 1)
     ) {
    FUN_0ca4ef40(3,0,0x2ccecdf4,0x2ce0e21c,0x2cbd7c24);
    return -0x16;
  }
  iVar4 = 0;
  iVar6 = 0;
  do {
    puVar5 = (undefined4 *)(iVar3 + iVar4 * 0x7c);
    iVar2 = iVar6;
    if (*(int *)(iVar3 + iVar4 * 0x7c) == 0) {
LAB_0c95fd94:
      if (iVar1 <= iVar4 + 1) {
        return iVar2;
      }
    }
    else {
      iVar3 = FUN_0c9444a4(puVar5[5]);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccece7c,0x2ce0e21c,0x2cbd7c24,*puVar5,puVar5[5]);
        iVar2 = -0x13;
        iVar1 = *param_1;
        goto LAB_0c95fd94;
      }
      iVar2 = FUN_0c9f53d8(iVar3,puVar5);
      if (-1 < iVar2) {
        FUN_0ca4ef40(6,0,0x2ccececc,0x2ce0e21c,0x2cbd7c24,*puVar5,puVar5[5]);
        iVar1 = *param_1;
        iVar2 = iVar6;
        goto LAB_0c95fd94;
      }
      FUN_0ca4ef40(3,0,0x2ccecea4,0x2ce0e21c,0x2cbd7c24,*puVar5,iVar2);
      iVar1 = *param_1;
      if (iVar1 <= iVar4 + 1) {
        return iVar2;
      }
    }
    iVar4 = iVar4 + 1;
    iVar3 = param_1[1];
    iVar6 = iVar2;
  } while( true );
}


