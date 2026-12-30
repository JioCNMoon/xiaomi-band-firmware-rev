// FUN_0c3bff20 @ 0xc3bff20  (thumb)

void FUN_0c3bff20(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1f)) {
    FUN_0c1d97ec(2,0x2c6c54a5,0x382,0x2c74e59d,0x2c74e0f1);
    return;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (*(short *)(param_1 + 0x58) <= param_2) {
    param_2 = (int)(short)(*(short *)(param_1 + 0x58) + -1);
  }
  iVar1 = (int)*(short *)(param_1 + 0x50);
  if (iVar1 == param_2) {
    return;
  }
  if (param_2 == iVar1 + -1) {
LAB_0c3bff6c:
    FUN_0c3bfd68(param_1,param_3);
  }
  else {
    if (param_2 != iVar1 + 1) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x54) + param_2 * 4) + 0x18) != 0) {
        pcVar2 = (code *)&UNK_0c43fd69;
        iVar3 = iVar1;
        iVar4 = param_2;
        if (iVar1 < param_2) {
          iVar3 = param_2;
          iVar4 = iVar1;
        }
        if (iVar1 <= param_2) {
          pcVar2 = (code *)&UNK_0c43fe45;
        }
        for (; iVar4 < iVar3 + -1; iVar4 = (int)(short)((short)iVar4 + 1)) {
          (*pcVar2)(param_1,0);
        }
        (*pcVar2)(param_1,param_3);
        return;
      }
      if (param_3 == 0) {
        FUN_0c3bf588();
        return;
      }
      if (param_2 <= iVar1) {
        if (iVar1 <= param_2) {
          return;
        }
        FUN_0c3bf588(param_1,(int)(short)((short)param_2 + 1));
        param_3 = 1;
        goto LAB_0c3bff6c;
      }
      FUN_0c3bf588(param_1,(int)(short)((short)param_2 + -1));
      param_3 = 1;
    }
    FUN_0c3bfe44(param_1,param_3);
  }
  return;
}


