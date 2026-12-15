// FUN_0caa87e8 @ 0xcaa87e8  (thumb)

int FUN_0caa87e8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = FUN_0caa8748(param_1,&uStack_18);
  if (iVar1 != 0) {
    switch(*(undefined2 *)(param_2 + 7)) {
    case 1:
      *(char *)param_3 = (char)uStack_18;
      uVar2 = uStack_18 & 0xff;
      break;
    case 2:
      *(short *)param_3 = (short)uStack_18;
      uVar2 = uStack_18 & 0xffff;
      break;
    default:
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        iVar1 = 0x2cd0592c;
      }
      *(int *)(param_1 + 0xc) = iVar1;
      return 0;
    case 4:
      *param_3 = uStack_18;
      uVar2 = uStack_18;
      break;
    case 8:
      *param_3 = uStack_18;
      param_3[1] = uStack_14;
      return iVar1;
    }
    if (uStack_14 == 0 && uVar2 == uStack_18) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) {
      iVar1 = 0x2cd05940;
    }
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return 0;
}


