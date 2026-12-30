// FUN_0c0e8c6c @ 0xc0e8c6c  (thumb)

undefined4 FUN_0c0e8c6c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_3 & 3) == 1) {
    param_2 = param_2 + 3;
    iVar1 = FUN_0c130c48(param_2,0x2cb6604c,5);
    if (iVar1 != 0) {
      iVar1 = FUN_0c130c48(param_2,0x2cb24d2c,8);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar2 = FUN_0c130c48(param_2,0x2cb24d38,0xb);
        iVar1 = 2;
        if (iVar2 != 0) {
          return 0xfffffffe;
        }
      }
    }
    iVar2 = screen_init(0x8c);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb248d4,0x2ccbe674);
      return 0xfffffff4;
    }
    uVar3 = *(undefined4 *)(iVar1 * 8 + 0x2ccbe6a0);
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar1 * 8 + 0x2ccbe6a4);
    iVar1 = func_0x0c4c85b0(uVar3);
    iVar1 = FUN_0c12bcd8(iVar1 + param_2);
    *(int *)(iVar2 + 0x84) = iVar1;
    if (*(int *)(iVar2 + 0x88) == 0) {
      FUN_0c124180(0x2cb24e8c,0xec);
    }
    else if (iVar1 < 2) {
      *(int *)(param_1 + 0x14) = iVar2;
      return 0;
    }
    FUN_0c124180(0x2cb24e8c,0xed,0);
  }
  FUN_0c130d20(3,0x2cb248b0,0x2ccbe674);
  return 0xfffffff3;
}


