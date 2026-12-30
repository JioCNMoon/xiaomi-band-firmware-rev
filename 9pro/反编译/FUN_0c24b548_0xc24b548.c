// FUN_0c24b548 @ 0xc24b548  (thumb)

void FUN_0c24b548(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6ada0a);
  }
  else {
    iVar1 = FUN_0c24b508(param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c0645e0(*(undefined4 *)(iVar1 + 4));
      cVar3 = *(char *)(iVar1 + 0x10);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      FUN_0c1f6ae4(param_2,0,uVar2,0,0,cVar3);
      FUN_0c24995c(param_2,0x10e);
      FUN_0c1c11e4(param_2,*(undefined4 *)(iVar1 + 0x14));
      close_sync_timer(param_2,*(undefined4 *)(iVar1 + 0x14),7,param_3);
    }
  }
  return;
}


