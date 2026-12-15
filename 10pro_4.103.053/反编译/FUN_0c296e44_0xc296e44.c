// FUN_0c296e44 @ 0xc296e44  (thumb)

void FUN_0c296e44(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_124 [134];
  int *piStack_4;
  
  iVar2 = param_2 + param_3 * 4;
  iVar1 = *(int *)(iVar2 + 0x140);
  param_4[3] = param_2;
  param_4[4] = param_3;
  param_4[1] = iVar1;
  *(int **)(iVar2 + 0x140) = param_4;
  if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_4 + 8))) {
    if (param_1 != 0) {
      if ((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) && (param_4 != (int *)0x0)) &&
         (0 < (int)((undefined4 *)*param_4)[2])) {
        piStack_4 = param_4;
        iVar1 = FUN_0c2b0b2c(auStack_124,0x100,0x2cbe8ec0,*(undefined4 *)*param_4);
        iVar2 = FUN_0c2b1580((int)auStack_124 + iVar1,0x100 - iVar1,0x2cbe8860,&piStack_4,&piStack_4
                            );
        *(undefined2 *)((int)auStack_124 + iVar1 + iVar2) = 10;
        FUN_0c29ccfc(param_1,0,auStack_124,iVar1 + iVar2 + 1);
      }
      return;
    }
    return;
  }
  return;
}


