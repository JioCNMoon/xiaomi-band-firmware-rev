// FUN_0c38a1f4 @ 0xc38a1f4  (thumb)

undefined4 * FUN_0c38a1f4(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = 0x2c7437ec;
  if (param_1[0x8f] != -1 || param_1[0x8e] != -1) {
    FUN_0c34e264(*(undefined4 *)(*(int *)(iRam200d280c + 4) + 0x150));
    param_1[0x8e] = 0xffffffff;
    param_1[0x8f] = 0xffffffff;
  }
  FUN_0c469f34(param_1 + 0x84);
  FUN_0c187518(param_1 + 0x80);
  FUN_0c187518(param_1 + 0x7d);
  FUN_0c187518(param_1 + 0x7a);
  FUN_0c187518(param_1 + 0x77);
  FUN_0c187518(param_1 + 0x74);
  piVar2 = (int *)param_1[0x71];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    FUN_0c4908d4(piVar2,0x38);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param_1[0x6f];
  param_1[0x6f] = 0;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[0x70] << 2);
  }
  FUN_0c187518(param_1 + 0x6c);
  FUN_0c187518(param_1 + 0x69);
  piVar2 = (int *)param_1[0x66];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    FUN_0c0761d8(piVar2 + 5);
    FUN_0c0761d8(piVar2 + 2);
    FUN_0c4908d4(piVar2,0x60);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param_1[100];
  param_1[100] = 0;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[0x65] << 2);
  }
  FUN_0c0761d8(param_1 + 0x51);
  FUN_0c0761d8(param_1 + 0x36);
  FUN_0c0761d8(param_1 + 0x33);
  FUN_0c38ea20(param_1 + 0x13);
  retry_btn_cb(param_1 + 0xe);
  FUN_0c0761d8(param_1 + 9);
  FUN_0c0761d8(param_1 + 6);
  FUN_0c0761d8(param_1 + 2);
  return param_1;
}


