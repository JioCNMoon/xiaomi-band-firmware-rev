// FUN_0caa88e8 @ 0xcaa88e8  (thumb)

int FUN_0caa88e8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = FUN_0caa8748(param_1,&uStack_18);
  if (iVar1 != 0) {
    uVar4 = uStack_18 >> 1 | uStack_14 << 0x1f;
    uStack_14 = uStack_14 >> 1;
    if ((int)(uStack_18 << 0x1f) < 0) {
      uVar4 = ~uVar4;
      uStack_14 = ~uStack_14;
    }
    switch(*(undefined2 *)(param_2 + 7)) {
    case 1:
      uVar3 = (uint)(char)uVar4;
      *(char *)param_3 = (char)uVar4;
      uVar2 = (int)uVar3 >> 0x1f;
      break;
    case 2:
      uVar3 = (uint)(short)uVar4;
      *(short *)param_3 = (short)uVar4;
      uVar2 = (int)uVar3 >> 0x1f;
      break;
    default:
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        iVar1 = 0x2cd0592c;
      }
      *(int *)(param_1 + 0xc) = iVar1;
      return 0;
    case 4:
      *param_3 = uVar4;
      uVar2 = (int)uVar4 >> 0x1f;
      uVar3 = uVar4;
      break;
    case 8:
      *param_3 = uVar4;
      param_3[1] = uStack_14;
      return iVar1;
    }
    if (uVar2 == uStack_14 && uVar3 == uVar4) {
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


