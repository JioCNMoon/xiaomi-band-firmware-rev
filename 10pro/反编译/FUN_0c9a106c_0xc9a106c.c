// FUN_0c9a106c @ 0xc9a106c  (thumb)

void FUN_0c9a106c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f)) {
    func_0x0ca00ac0(2,0x2ccab34c,0x3cd,0x2cdba4dc,0x2ccab438);
    return;
  }
  iVar8 = *(int *)(param_1 + 0x60);
  iVar2 = func_0x0ca00838();
  if (iVar2 == 0) {
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
LAB_0c9a10f2:
      iVar2 = func_0x0ca00838(param_1);
      iVar8 = 0;
      do {
        if ((iVar8 == iVar2) || (iVar7 = func_0x0ca00260(param_1,iVar8), iVar7 == 0)) {
          iVar7 = 0;
          break;
        }
        iVar4 = func_0x0ca00c10(iVar7,0x2cdba720);
        iVar8 = iVar8 + 1;
      } while (iVar4 == 0);
      iVar8 = *(int *)(param_1 + 0x78);
      iVar2 = func_0x0ca00838(param_1);
      if (iVar2 != 0) {
        iVar4 = 0;
        iVar3 = 0;
        do {
          iVar6 = func_0x0ca00260(param_1,iVar4);
          if (iVar6 == 0) break;
          iVar5 = func_0x0ca00c10(iVar6,0x2cdba720);
          if (iVar5 != 0) {
            if (iVar3 == iVar8 + -1) goto LAB_0c9a116c;
            iVar3 = iVar3 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar2 != iVar4);
      }
      iVar6 = 0;
LAB_0c9a116c:
      FUN_0c99ff78(iVar7,iVar6);
      iVar8 = *(int *)(param_1 + 0x60);
      iVar2 = func_0x0ca00838(param_1);
      if (iVar2 != 0) {
        iVar7 = 0;
        bVar1 = false;
        do {
          iVar3 = func_0x0ca00260(param_1,iVar7);
          iVar4 = func_0x0ca00c10(iVar3,0x2cdba720);
          if (iVar4 != 0) {
            if (bVar1) goto LAB_0c9a10ce;
            bVar1 = iVar8 == iVar3;
          }
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
    }
LAB_0c9a11b6:
    FUN_0c130d20(3,0x2ccab474,0x2cb91d64,0x2cdba4c0);
  }
  else {
    iVar7 = 0;
    bVar1 = false;
    do {
      iVar3 = func_0x0ca00260(param_1,iVar7);
      iVar4 = func_0x0ca00c10(iVar3,0x2cdba720);
      iVar7 = iVar7 + 1;
      if (iVar4 != 0) {
        if (bVar1) goto LAB_0c9a10c6;
        bVar1 = iVar8 == iVar3;
      }
    } while (iVar2 != iVar7);
    iVar3 = 0;
LAB_0c9a10c6:
    if (((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) && (*(int *)(param_1 + 0x78) == 2)) {
      if (iVar3 == 0) goto LAB_0c9a10f2;
    }
    else {
LAB_0c9a10ce:
      if (iVar3 == 0) goto LAB_0c9a11b6;
    }
    if (param_2 == 0) {
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
      func_0x0ca00510(iVar3,0);
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xe7 | 0x10;
      func_0x0ca010e8(param_1,9,0);
      func_0x0ca010e8(param_1,0xb,0);
      FUN_0c9a0e08(param_1);
      *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xef;
      return;
    }
    func_0x0ca00510(iVar3,param_2);
  }
  return;
}


