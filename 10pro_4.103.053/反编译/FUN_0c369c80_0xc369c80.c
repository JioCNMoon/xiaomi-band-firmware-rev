// FUN_0c369c80 @ 0xc369c80  (thumb)

undefined4 FUN_0c369c80(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar2 = FUN_0ca4803c(*param_3);
  if (uVar2 < 8) {
    if (*(int *)(uVar2 * 0x10 + 0x20102ee8) != 0) {
      iVar3 = FUN_0c347cb4(param_3[1],auStack_20);
      if (iVar3 < 0) {
        return 0xfffffffb;
      }
      if (param_2 == 2) {
        bVar1 = 1;
      }
      else {
        bVar1 = FUN_0ca4803c(param_3[2]);
        if (4 < bVar1) {
          FUN_0ca4ef40(6,0,0x2cc02730);
          return 0xfffffffc;
        }
      }
      iVar3 = FUN_0c34e874(*(undefined4 *)(uVar2 * 0x10 + 0x20102ee8),auStack_20,bVar1);
      if (iVar3 != 0) {
        return 0xfffffff7;
      }
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar2);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar2);
  }
  return 0xfffffffc;
}


