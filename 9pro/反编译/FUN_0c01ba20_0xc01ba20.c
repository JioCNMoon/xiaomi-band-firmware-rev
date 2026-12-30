// FUN_0c01ba20 @ 0xc01ba20  (thumb)

void FUN_0c01ba20(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  
  if (param_2 < param_3) {
    puVar5 = (uint *)(param_5 + (param_2 + 0x3fffffff) * 4);
    iVar3 = param_3;
    iVar6 = param_4;
    do {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      if (0 < (int)uVar2) {
        iVar4 = 0;
        while( true ) {
          iVar1 = hynitron_worker(param_6,uVar2,iVar3,param_5,iVar6);
          param_5 = *puVar5;
          iVar3 = *(int *)(param_1 + 8) * iVar4 + param_2;
          iVar4 = iVar4 + 1;
          *(short *)(param_4 + iVar3 * 2) =
               (short)(iVar1 * 0x400 + 0x200 >> (param_5 & 0xff)) + -0x200 +
               *(short *)(param_4 + iVar3 * 2);
          if (param_7 <= iVar4) break;
          uVar2 = *puVar5;
        }
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}


