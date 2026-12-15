// FUN_0ca60d20 @ 0xca60d20  (thumb)

int * FUN_0ca60d20(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  
  if (param_2 != (int *)0x0) {
    iVar2 = param_4;
    if ((*param_2 == 0) || (iVar2 = param_2[1], iVar2 == 0)) {
      iVar2 = FUN_0ca3dfe4(0x2ccfe6ac,0x4c,0,iVar2,param_4);
      if (iVar2 != 0) {
        return param_2;
      }
      FUN_0ca5c314();
      return param_2;
    }
    bVar3 = ((uint)param_3 & 0x10402) != 0;
    if ((int)param_3 << 0x13 < 0) {
      bVar3 = bVar3 | 4;
    }
    if (((uint)param_3 & 0x22800) == 0) {
      iVar2 = FUN_0ca5e7ec();
      if (-1 < iVar2) {
        bVar3 = bVar3 | 4;
      }
    }
    else {
      if ((int)param_3 << 0x12 < 0) {
        uVar1 = 0x6e;
      }
      else if (((uint)param_3 & 0x20000) == 0) {
        uVar1 = 0x6f;
      }
      else {
        uVar1 = 0x65;
      }
      *(undefined2 *)(*param_2 + 0x24) = uVar1;
      FUN_0ca60a48(*param_2,param_2[2],param_3);
      bVar3 = bVar3 | 0x18;
    }
    FUN_0ca28594(param_2 + 1,1,bVar3);
    if (*(int *)(param_2[1] + 8) != 0) {
      *(undefined4 *)(param_2[2] + 0x14) = 0;
      *(undefined4 *)(param_2[2] + 0x10) = 0;
      *(undefined4 *)(param_2[2] + 0xc) = 0;
    }
  }
  return param_3;
}


