// FUN_0c307294 @ 0xc307294  (thumb)

int FUN_0c307294(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c066682(param_2,0x2f);
  if (iVar2 != 0) {
    param_2 = iVar2 + 1;
  }
  iVar2 = WiredEnable_Timer_CallBack(param_2);
  if (-1 < iVar2) {
    if (iVar2 < 0x25) {
      iVar1 = iVar2 * 0x10;
      iVar2 = 0;
      *param_1 = *(undefined4 *)(iVar1 + 0x2c5e4fd4);
      uVar3 = *(undefined4 *)(iVar1 + 0x2c5e4fcc);
      param_1[8] = *(undefined4 *)(iVar1 + 0x2c5e4fd0);
      *(char *)(param_1 + 7) = (char)uVar3;
    }
    else {
      iVar2 = -2;
    }
  }
  return iVar2;
}


