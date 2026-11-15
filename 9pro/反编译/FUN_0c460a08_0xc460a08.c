//  @ 0xc460a08  (thumb)

int FUN_0c460a08(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar6;
  
  iVar7 = param_1 + 0x4c;
  iVar1 = func_0x0c069dfc(iVar7);
  if (-1 < iVar1) {
    bVar5 = 0;
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority(0x80);
    }
    iVar1 = 0;
    do {
      if (*(short *)(param_1 + 0x5c) == *(short *)(param_1 + 0x5e)) break;
      pcVar4 = *(code **)(*(int *)(param_1 + 0xac) + 0x2c);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_1);
      }
      (**(code **)(*(int *)(param_1 + 0xac) + 0x34))(param_1,1);
      iVar1 = func_0x0c03c074(param_1 + 0x14);
      (**(code **)(*(int *)(param_1 + 0xac) + 0x34))(param_1,0);
    } while (-1 < iVar1);
    bVar8 = (bool)isCurrentModePrivileged();
    if (bVar8) {
      setBasePriority((uint)bVar5);
    }
    lVar9 = func_0x0c03a90a();
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    if (iVar1 < 0) {
LAB_0c460a84:
      func_0x0c069e8c(iVar7);
    }
    else {
      do {
        iVar2 = (**(code **)(*(int *)(param_1 + 0xac) + 0x3c))(param_1,iVar2);
        if (iVar2 != 0) goto LAB_0c460a84;
        func_0x0c4791d0(1000);
        lVar10 = func_0x0c03a90a();
        uVar3 = (uint)((ulonglong)(lVar10 - lVar9) >> 0x20);
        bVar8 = param_3 <= (uint)(lVar10 - lVar9);
        iVar2 = (uVar3 - param_4) - (uint)!bVar8;
      } while (uVar3 <= param_4 && (uint)bVar8 <= uVar3 - param_4);
      func_0x0c069e8c(iVar7);
      iVar1 = -0x6e;
    }
  }
  return iVar1;
}


