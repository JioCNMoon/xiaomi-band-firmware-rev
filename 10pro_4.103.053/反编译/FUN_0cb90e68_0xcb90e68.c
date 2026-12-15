// FUN_0cb90e68 @ 0xcb90e68  (thumb)

undefined4 FUN_0cb90e68(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(short *)(param_2 + 10) == 0) {
    uVar2 = 0x2cbd9f88;
  }
  else {
    uVar2 = 0x2cd744c0;
  }
  FUN_0cb5f1e4(0x2cd744d0,uVar2,*param_1,0x2cd744c0,param_4);
  uVar3 = param_1[2];
  if (param_1[3] != 0) {
    uVar3 = uVar3 & 0xfffffffd;
    param_1[2] = uVar3;
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if (pcRam2014f94c != (code *)0x0) {
        (*pcRam2014f94c)();
        uVar3 = param_1[2];
      }
    }
    else if (pcRam2014f914 != (code *)0x0) {
      (*pcRam2014f914)(param_1[3],0);
      uVar3 = param_1[2];
    }
  }
  if ((uVar3 & 3) == 0) {
    iVar1 = FUN_0cb5fbc8(0x2014f99c,param_1);
    if (iVar1 != 0) {
      FUN_0cb5fd00(0x2014f99c,param_1);
    }
    if (param_1[3] != 0) {
      if (*(byte *)(param_1 + 1) < 3) {
        FUN_0cb881ac();
      }
      else {
        FUN_0cb88b10(param_1[3],0);
      }
    }
    FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
    if (param_1 == puRam2014f9a4) {
      puRam2014f9a4 = (undefined4 *)0x0;
    }
    FUN_0cbb5f4c(param_1 + -2);
  }
  return 1;
}


