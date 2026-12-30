// FUN_0c2c59cc @ 0xc2c59cc  (thumb)

void FUN_0c2c59cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6da339,0x2c6e44b8,0x2c6dc8a3);
  switch(param_1) {
  case 8:
    iVar1 = FUN_0c2c536c();
    uVar2 = 0x2c6da366;
    break;
  case 9:
    uVar2 = *(undefined4 *)(*(int *)(iRam200d003c + 8) + 0x60);
    if (cRam200c931e == '\x01') {
      FUN_0c06b0e8(6,0x2c6da393,0x2c6da35b,0x2c6dc8a3);
      start_sport_cb(uVar2,1);
      return;
    }
    FUN_0c06b0e8(6,0x2c6da3ad,0x2c6da35b,0x2c6dc8a3);
    FUN_0c1bef78(uVar2,1);
    return;
  case 10:
    iVar1 = FUN_0c2c538c();
    uVar2 = 0x2c6da3c8;
    break;
  case 0xb:
    iVar1 = FUN_0c2c53b0();
    uVar2 = 0x2c6da3f2;
    break;
  default:
    goto LAB_0c2c5a3a;
  }
  FUN_0c06b0e8(6,uVar2,0x2c6da35b,0x2c6dc8a3,iVar1);
  FUN_0c3be240(*(undefined4 *)(*(int *)(iRam200d003c + (iVar1 + 2) * 4) + 0x60));
LAB_0c2c5a3a:
  return;
}


