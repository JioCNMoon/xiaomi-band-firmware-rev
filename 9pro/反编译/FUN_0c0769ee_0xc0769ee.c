// FUN_0c0769ee @ 0xc0769ee  (thumb)

int FUN_0c0769ee(int *param_1,int param_2,uint *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((*param_1 != 0) && (iVar1 = FUN_0c0769d6(), iVar1 == -1)) {
    *param_1 = 0;
  }
  iVar1 = *param_1;
  if ((param_2 == 0) || (iVar4 = FUN_0c0769d6(param_2), iVar4 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar1 == 0)) {
    uVar3 = *param_3 | 6;
  }
  else {
    uVar3 = FUN_0c0769d6(*param_1);
    if (((uVar3 & 0x80) == 0) && (*(int *)(param_4[2] + (uVar3 & 0xff) * 4) << 0x19 < 0)) {
      iVar1 = (**(code **)(*param_4 + 0x24))(param_4,uVar3 & 0xff,0);
      FUN_0c0769ba(*param_1);
      while( true ) {
        iVar4 = iVar1 + -0x30;
        param_5 = param_5 + -1;
        if ((*param_1 != 0) && (iVar1 = FUN_0c0769d6(), iVar1 == -1)) {
          *param_1 = 0;
        }
        iVar1 = *param_1;
        if ((param_2 == 0) || (iVar2 = FUN_0c0769d6(param_2), iVar2 == -1)) {
          param_2 = 0;
        }
        if (((param_2 == 0) == (iVar1 == 0)) || (param_5 == 0)) {
          if ((*param_1 != 0) && (iVar1 = FUN_0c0769d6(), iVar1 == -1)) {
            *param_1 = 0;
          }
          iVar1 = *param_1;
          if ((param_2 == 0) || (iVar2 = FUN_0c0769d6(param_2), iVar2 == -1)) {
            param_2 = 0;
          }
          if ((param_2 == 0) != (iVar1 == 0)) {
            return iVar4;
          }
          *param_3 = *param_3 | 2;
          return iVar4;
        }
        uVar3 = FUN_0c0769d6();
        if ((uVar3 & 0x80) != 0) {
          return iVar4;
        }
        if (-1 < *(int *)(param_4[2] + (uVar3 & 0xff) * 4) << 0x19) break;
        iVar1 = (**(code **)(*param_4 + 0x24))(param_4);
        iVar1 = iVar4 * 10 + iVar1;
        FUN_0c0769ba(*param_1);
      }
      return iVar4;
    }
    uVar3 = *param_3 | 4;
  }
  *param_3 = uVar3;
  return 0;
}


