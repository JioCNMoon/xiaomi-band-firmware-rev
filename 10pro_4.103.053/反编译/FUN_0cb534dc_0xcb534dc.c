// FUN_0cb534dc @ 0xcb534dc  (thumb)

undefined4 FUN_0cb534dc(short *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)(short)(param_1[2] | param_1[5]);
  if (iVar5 != 0) {
    iVar5 = FUN_0cb58190();
  }
  iVar3 = FUN_0cb5833c(iVar5);
  sVar1 = FUN_0cb583c4(iVar5);
  iVar4 = FUN_0cb58190((int)param_1[8],
                       ((int)sVar1 * (int)param_1[2] + (int)param_1[5] * (int)(short)iVar3 + 0x4000)
                       * 2 >> 0x10);
  if ((iVar4 != -1) &&
     (iVar3 = FUN_0cb58190((((int)param_1[4] * (int)sVar1 - iVar3 * param_1[1]) + 0x4000) * 2 >>
                           0x10,(((int)param_1[3] * (int)sVar1 - iVar3 * *param_1) + 0x4000) * 2 >>
                                0x10), iVar3 != -1)) {
    uVar2 = FUN_0cb582f8(-iVar5 - iVar3,0);
    *param_2 = uVar2;
    return 1;
  }
  return 0;
}


