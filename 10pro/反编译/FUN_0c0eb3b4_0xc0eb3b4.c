// FUN_0c0eb3b4 @ 0xc0eb3b4  (thumb)

int FUN_0c0eb3b4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  byte bVar6;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar7;
  
  iVar5 = param_1 + 0x44;
  uVar3 = param_4;
  iVar1 = lv_cache_entry_dec_ref(iVar5);
  if (-1 < iVar1) {
    bVar6 = 0;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority(0x80);
    }
    iVar1 = 0;
    do {
      while( true ) {
        if ((int)*(short *)(param_1 + 0x54) == (int)*(short *)(param_1 + 0x56)) goto LAB_0c0eb420;
        pcVar4 = *(code **)(*(int *)(param_1 + 0xa4) + 0x2c);
        if (pcVar4 == (code *)0x0) break;
        (*pcVar4)(param_1);
        (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,1);
        iVar1 = FUN_0c146944(param_1 + 0x1c);
        (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,0);
        if (iVar1 < 0) goto LAB_0c0eb420;
      }
      pcVar4 = *(code **)(*(int *)(param_1 + 0xa4) + 0x34);
      (*pcVar4)(param_1,1,(int)*(short *)(param_1 + 0x54),pcVar4,uVar3);
      iVar1 = FUN_0c146944(param_1 + 0x1c);
      (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,0);
    } while (-1 < iVar1);
LAB_0c0eb420:
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority((uint)bVar6);
    }
    lVar9 = FUN_0c142174();
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    if (-1 < iVar1) {
      while (iVar2 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))(param_1,iVar2), iVar2 == 0) {
        FUN_0c148a00(1000);
        lVar10 = FUN_0c142174();
        uVar3 = (uint)((ulonglong)(lVar10 - lVar9) >> 0x20);
        bVar8 = param_3 <= (uint)(lVar10 - lVar9);
        iVar2 = (uVar3 - param_4) - (uint)!bVar8;
        if (param_4 < uVar3 || uVar3 - param_4 < (uint)bVar8) {
          FUN_0c12697c(iVar5);
          return -0x6e;
        }
      }
    }
    FUN_0c12697c(iVar5);
  }
  return iVar1;
}


