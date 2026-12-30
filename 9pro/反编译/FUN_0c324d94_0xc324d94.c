// FUN_0c324d94 @ 0xc324d94  (thumb)

int FUN_0c324d94(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((uRam200d52d4 & 0x300) == 0x300) {
    if (param_1 == 0) {
      param_2 = 0xff;
    }
    else if (param_2 == 0) {
      param_2 = 0xff;
      param_1 = 0;
    }
    iVar3 = 0;
    FUN_0c338af4(uRam200d4ea0);
    iVar2 = iRam200d5160;
    while ((iVar2 != 0 && (iVar3 < param_2))) {
      iVar1 = param_1;
      if ((param_3 & *(uint *)(iVar2 + 8)) != 0) {
        if (param_1 != 0) {
          func_0x0c4349f0(param_1,iVar2,6);
          iVar1 = param_1 + 7;
          *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar2 + 6);
        }
        iVar3 = iVar3 + 1;
      }
      iVar2 = *(int *)(iVar2 + -8);
      param_1 = iVar1;
    }
    FUN_0c338b00(uRam200d4ea0);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


