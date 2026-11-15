// arm_busfault @ 0xc01b6f0  (thumb)

void arm_busfault(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_2 < param_3) {
    puVar6 = (uint *)(param_6 + (param_2 + 0x3fffffff) * 4);
    do {
      puVar6 = puVar6 + 1;
      uVar2 = *puVar6;
      if (0 < (int)uVar2) {
        iVar3 = (int)(short)(1 << (uVar2 & 0xff));
        iVar5 = 0;
        while( true ) {
          uVar2 = *(short *)(param_5 + (*(int *)(param_1 + 8) * iVar5 + param_2) * 2) + 0x200 >>
                  (10 - uVar2 & 0xff);
          if (iVar3 <= (int)uVar2) {
            uVar2 = iVar3 - 1;
          }
          uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
          func_0x0c01c5b8(param_7,uVar2);
          iVar4 = *(int *)(param_1 + 8) * iVar5 + param_2;
          sVar1 = (short)((int)(uVar2 * 0x400 + 0x200) >> (*puVar6 & 0xff)) + -0x200;
          *(short *)(param_4 + iVar4 * 2) = *(short *)(param_4 + iVar4 * 2) + sVar1;
          iVar4 = *(int *)(param_1 + 8) * iVar5 + param_2;
          iVar5 = iVar5 + 1;
          *(short *)(param_5 + iVar4 * 2) = *(short *)(param_5 + iVar4 * 2) - sVar1;
          if (param_8 <= iVar5) break;
          uVar2 = *puVar6;
        }
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}


