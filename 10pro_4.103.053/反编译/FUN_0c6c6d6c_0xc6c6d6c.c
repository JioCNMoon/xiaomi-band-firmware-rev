// FUN_0c6c6d6c @ 0xc6c6d6c  (thumb)

undefined4 FUN_0c6c6d6c(int param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 4;
  FUN_0ca4ef40(6,0,0x2cc6c5e0,0x2cc6cf4c,0x2cdd1b7c,param_2);
  puVar1 = (ushort *)func_0x0c597308(iVar3);
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      FUN_0c6c6bd0(param_1);
      return 0;
    }
    if (*puVar1 == param_2) break;
    puVar1 = (ushort *)func_0x0c597628(iVar3,puVar1);
  }
  FUN_0c6c882c(param_1,3,puVar1);
  iVar4 = param_1 + 0x10;
  func_0x0c597188(iVar3,puVar1);
  iVar3 = func_0x0c597308(iVar4);
  do {
    if (iVar3 == 0) {
LAB_0c6c6df6:
      if (*(int *)(puVar1 + 8) != 0) {
        FUN_0c6c7e80(param_1);
        puVar1[8] = 0;
        puVar1[9] = 0;
      }
      if (*(int *)(puVar1 + 2) != 0) {
        func_0x0c596b38();
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      func_0x0c596b38(puVar1);
      FUN_0c6c6bd0(param_1);
      return 1;
    }
    iVar2 = func_0x0c597140(iVar3,*(undefined4 *)(puVar1 + 4));
    if (iVar2 == 0) {
      func_0x0c597188(iVar4);
      func_0x0c596b38(iVar3);
      goto LAB_0c6c6df6;
    }
    iVar3 = func_0x0c597628(iVar4,iVar3);
  } while( true );
}


