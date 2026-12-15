// FUN_0cb34e08 @ 0xcb34e08  (thumb)

undefined4 FUN_0cb34e08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0cbbb388(0x2014bb78,param_1,0x80,param_4,param_4);
  func_0x0cbbb388(0x2014bbf8,param_1 + 0x80,0x44);
  if (*(int *)(param_1 + 0xe4) == 1) {
    uRam2014bc1c = 0x2014bb74;
  }
  else {
    uRam2014bc1c = 0;
  }
  uRam2014bc18 = 0;
  uRam2014bc24 = 0xcb348b1;
  uRam2014bc28 = 0xcb34861;
  puRam2014bc2c = &UNK_0cb35461;
  uRam2014bc30 = 0xcb3485d;
  uRam2014bc34 = 0xcb34865;
  uRam2014bc38 = 0xcb3485f;
  uRam2014bc44 = *(undefined4 *)(param_1 + 0xcc);
  uRam2014bc40 = *(undefined4 *)(param_1 + 200);
  uRam2014bc3c = *(undefined4 *)(param_1 + 0xc4);
  uRam2014bc48 = *(undefined4 *)(param_1 + 0xd0);
  uRam2014bc58 = *(undefined4 *)(param_1 + 0xe0);
  uRam2014bc54 = *(undefined4 *)(param_1 + 0xdc);
  uRam2014bc4c = *(undefined4 *)(param_1 + 0xd4);
  uRam2014bc50 = *(undefined4 *)(param_1 + 0xd8);
  iVar1 = FUN_0cb34d94(0x2014bb78,param_1 + 0x88,0x2014bc00,1);
  if (iVar1 == 0) {
    (*pcRam2014bb7c)(uRam2014bb78,5,0x2cd1a59c,0x2cd19e0c);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0cb34d94(0x2014bb78,param_1 + 0x90,0x2014bc08,1);
    if (iVar1 == 0) {
      (*pcRam2014bb7c)(uRam2014bb78,5,0x2cd1a59c,0x2cd19e28);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


