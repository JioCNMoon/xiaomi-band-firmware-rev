// FUN_0c02c3c0 @ 0xc02c3c0  (thumb)

void FUN_0c02c3c0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = hynitron_interrupt(param_1,0x3c02a2f4,8,param_4,param_4);
  iVar4 = hynitron_interrupt(param_1,0x3c02a338,8);
  sVar1 = hynitron_interrupt(param_1,0x3c02a340,8);
  iVar5 = hynitron_interrupt(param_1,0x3c02a338,8);
  sVar2 = hynitron_interrupt(param_1,0x3c02a340,8);
  iVar4 = (iVar3 / 5) * 3 + iVar4;
  iVar5 = (iVar3 % 5) * 3 + iVar5;
  iVar6 = (int)*(short *)(iVar4 * 2 + 0x3c02a310);
  iVar3 = (int)*(short *)(iVar5 * 2 + 0x3c02a310);
  iVar3 = (int)(short)((ulonglong)
                       ((longlong)(*(short *)((iVar5 + 1) * 2 + 0x3c02a310) - iVar3) * 0x199a) >>
                      0x10) * (int)(short)(sVar2 * 2 + 1) + iVar3;
  *param_2 = ((int)(short)((ulonglong)
                           ((longlong)(*(short *)((iVar4 + 1) * 2 + 0x3c02a310) - iVar6) * 0x199a)
                          >> 0x10) * (int)(short)(sVar1 * 2 + 1) + iVar6) - iVar3;
  param_2[1] = iVar3;
  return;
}


