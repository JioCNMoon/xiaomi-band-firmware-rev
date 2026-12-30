// FUN_0c0464a4 @ 0xc0464a4  (thumb)

undefined4 FUN_0c0464a4(int *param_1,uint param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff0000;
  puVar1 = (uint *)(param_1 + 5);
  if (param_2 == 0) {
    puVar1 = (uint *)(param_1 + 4);
  }
  uVar3 = 1 << (param_3 >> 3 & 0xff);
  if (((*puVar1 & uVar3) != 0) && (iVar2 = FUN_0c0462fc(), iVar2 == 1)) {
    return 1;
  }
  if (param_3 < 0x8e) {
    if (-1 < (int)((uint)*(byte *)(param_3 + 0x2cce5bc4) << 0x1f)) {
      if (param_2 != 0) {
        return 0;
      }
      if (1 < param_3 - 1) {
        return 0;
      }
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
      if (param_3 == 1) {
        while (iVar2 = param_1[6], iVar2 == 0) {
          param_1 = (int *)*param_1;
          if (param_1 == (int *)0x0) {
            return 0;
          }
        }
      }
      else {
        while (iVar2 = param_1[7], iVar2 == 0) {
          param_1 = (int *)*param_1;
          if (param_1 == (int *)0x0) {
            return 0;
          }
        }
      }
      *param_4 = iVar2;
      return 1;
    }
  }
  else {
    if (iRam201031a8 == 0) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(iRam201031a8 + param_3 + -0x8e) << 0x1f)) {
      return 0;
    }
  }
  if (param_2 == 0) goto LAB_0c046528;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (((uVar3 & param_1[4]) != 0) &&
       (iVar2 = FUN_0c0462fc(param_1,(short)param_1[0xc],param_3,param_4), iVar2 == 1)) break;
LAB_0c046528:
    param_1 = (int *)param_1[1];
  }
  return 1;
}


