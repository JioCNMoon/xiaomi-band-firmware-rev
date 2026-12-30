// qrcode_pay_create_refresh @ 0xc0ee228  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 qrcode_pay_create_refresh(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  undefined4 *puVar5;
  char cVar6;
  
  puVar5 = (undefined4 *)(unaff_r6 * 0x800);
  if (param_3 == (char *)0x0) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = *param_3;
  }
  bRam200ba49c = FUN_0c41d95c(0x2c643b2e,0);
  cRam200ba49d = FUN_0c41d95c(0x2c63f2a0,0xffffffff);
  uRam200ba4c4 = FUN_0c41d95c(0x2c643b43,0);
  *puVar5 = 0;
  puVar5[1] = 0;
  FUN_0c41d7c0(0x2c643b5a,puVar5,0x2c62996e);
  if (piRam200ba4ac == (int *)0x0) {
    piVar1 = (int *)FUN_0c071170(0xc);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      piVar1[2] = 3;
      iVar2 = FUN_0c064ea8(0x2c643b7e,0x2c643b7a);
      if (iVar2 != 0) {
        while ((iVar4 = FUN_0c069f18(puVar5 + 10,0x1c,1,iVar2), iVar4 == 1 &&
               (piVar3 = (int *)FUN_0c07110c(1,0x24), piVar3 != (int *)0x0))) {
          func_0x0c4349f0(piVar3 + 2,puVar5 + 10,0x1c);
          *piVar3 = *piVar1;
          piVar3[1] = (int)piVar1;
          *(int **)(*piVar1 + 4) = piVar3;
          *piVar1 = (int)piVar3;
        }
        FUN_0c06a1e0(iVar2);
      }
    }
    puVar5[10] = 0;
    piRam200ba4ac = piVar1;
    func_0x0c4349c0(puVar5 + 0xb,0,0xe);
    FUN_0c41d7c0(0x2c6439b7,puVar5 + 10,_FUN_0c0ee534);
    CURL_SSLVERSION_TLSv1_2(puVar5 + 10,0x2c643b94,puVar5 + 2,(int)puVar5 + 9);
    FUN_0c41d7c0(0x2c6439ed,puVar5 + 10,_FUN_0c0ee534);
    CURL_SSLVERSION_TLSv1_2(puVar5 + 10,0x2c643b94,(int)puVar5 + 0xe,(int)puVar5 + 0xf);
    iVar2 = FUN_0c34137c(puVar5 + 2);
    if (iVar2 == 0) {
      FUN_0c0edc2c(puVar5 + 2,0);
    }
  }
  if ((piRam200ba4ac == (int *)0x0) || (iVar2 = FUN_0c0f708c(), iVar2 == 0)) {
    FUN_0c341398(0x200ba49e);
    FUN_0c341398(0x200ba4a4);
  }
  else {
    FUN_0c3413a6(0x200ba49e,iVar2);
    FUN_0c3413a6(0x200ba4a4,iVar2 + 6);
  }
  if (2 < bRam200ba49c) {
    FUN_0c068350(0x200bb1c0,0x40,0x2c643bb9);
  }
  FUN_0c06b0e8(6,0x2c643bcb,0x2c7439c5,0x2c646165);
  FUN_0c0e7a58((int)cRam200ba49d);
  FUN_0c06b0e8(6,0x2c643bef,0x2c7439c5,0x2c646165);
  FUN_0c06b0e8(6,0x2c643c12,0x2c7439c5,0x2c646165);
  FUN_0c3451e0(0x200ba49e);
  FUN_0c06b0e8(6,0x2c643c39,0x2c7439c5,0x2c646165);
  FUN_0c3451e0(0x200ba4a4);
  FUN_0c06b0e8(6,_FUN_0c0ee568,0x2c7439c5,0x2c646165);
  if (bRam200ba49c != 0) {
    if (cRam200ba49d == '\x01') {
      uRam200badc8 = 2;
    }
    else if (cRam200ba49d == '\0') {
      uRam200badc8 = 1;
    }
    uRam200badc4 = uRam200ba4c4;
    func_0x0c4349f0(0x200badc9,puVar5,8);
  }
  uRam200a0919 = 1;
  if (cVar6 != '\0') {
    FUN_0c0e8f2c();
    FUN_0c0e9e88();
  }
  return 1;
}


