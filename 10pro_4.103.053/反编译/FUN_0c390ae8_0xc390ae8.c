// FUN_0c390ae8 @ 0xc390ae8  (thumb)

undefined4 FUN_0c390ae8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam20101308 + 0x1c) + 0x18;
  puVar1 = (undefined4 *)func_0x0c597308(iVar2);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c596c78(2,0x2cc096ec,0xd6,0x2cda4198,0x2cc097dc,param_1);
      return 0;
    }
    if (puVar1 == param_1) break;
    puVar1 = (undefined4 *)func_0x0c597628(iVar2,puVar1);
  }
  func_0x0c597188(iVar2,param_1);
  func_0x0c596c78(4,0x2cc096ec,0xce,0x2cda4198,0x2cc097f4,*param_1,param_1[1]);
  func_0x0c596b38(*param_1);
  func_0x0c596b38(param_1[1]);
  func_0x0c596b38(param_1);
  return 1;
}


