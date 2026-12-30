// FUN_0c45d8fc @ 0xc45d8fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45d8fc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9b234,0x2cb9886c,0x2cd20cbc);
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x11);
  FUN_0c130d20(6,_FUN_0c45d9c4,0x2cb9886c,0x2cd20cbc,uVar2);
  if (*(char *)(param_1 + 0x11) == '\0') {
    iVar1 = FUN_0c45a6ac();
    if (iVar1 == 0) {
      FUN_0c130d20(3,_FUN_0c45d9d0,0x2cb9886c,0x2cd20cbc,uVar2);
      FUN_0c45c348(2,param_1 + 1);
    }
    else {
      param_1 = param_1 + 1;
      iVar1 = FUN_0c459760(iVar1 + 0x30,0x10,param_1);
      if (iVar1 == 0) {
        FUN_0c130d20(3,_view_sleep_v2,0x2cb9886c,0x2cd20cbc,uVar2);
        FUN_0c45a674();
        FUN_0c45c348(1,param_1);
        return;
      }
      FUN_0c45a6dc();
      FUN_0c4598c4();
      FUN_0c4597b0();
      FUN_0c45c348(0,param_1);
      uRam20110a00 = 2;
      iVar1 = FUN_0c981584(0x150001,0x20110a00,1);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c,iVar1);
      }
      FUN_0c460e0c();
    }
    return;
  }
  FUN_0c45a674();
  return;
}


