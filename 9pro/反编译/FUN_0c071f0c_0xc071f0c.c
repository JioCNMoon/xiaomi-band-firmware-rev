//  @ 0xc071f0c  (thumb)

undefined4 * FUN_0c071f0c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  short *psVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  if (((iRam200afb14 == 0) && (iVar2 = func_0x0c03bd08(), iVar2 == 0)) && (param_2 != 0)) {
    psVar7 = (short *)0x200980bc;
    if (param_1 == 0) {
      psVar7 = (short *)0x20097edc;
    }
    lVar8 = func_0x0c03a90a();
    uVar9 = FUN_0c06f814(param_1);
    puVar3 = (undefined4 *)uVar9;
    uVar6 = (param_2 * 1000 + 99U) / 100;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
      if (param_2 == -1) {
        iVar2 = func_0x0c03c134(psVar7);
      }
      else {
        lVar10 = func_0x0c03a90a((int)uVar9,(int)(uVar9 >> 0x20));
        uVar4 = (uint)(lVar10 - lVar8);
        if ((int)((ulonglong)(lVar10 - lVar8) >> 0x20) < (int)(uint)(uVar4 < uVar6)) {
          iVar2 = uVar6 - uVar4;
        }
        else {
          iVar2 = 0;
        }
        iVar2 = func_0x0c03d59c(psVar7,iVar2);
      }
      puVar3 = puRam200b7de8;
      if (iVar2 < 0) {
        return (undefined4 *)0x0;
      }
      uVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam200b7de8 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*puRam200b7de8;
        *(undefined2 *)(puRam200b7de8 + 1) = 0;
        *puRam200b7de8 = 0;
        puRam200b7de8[2] = 0;
        puRam200b7de8 = puVar5;
        *psVar7 = *psVar7 + -1;
      }
      uVar9 = CONCAT44(uVar4,uVar4) & 0xffffffffff;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c03caf8(psVar7,uVar4 & 0xff,iVar2,0x80);
        uVar9 = FUN_0c06f814(param_1);
        puVar3 = (undefined4 *)uVar9;
      }
    } while (iVar2 == 0);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c06f814(param_1);
  }
  return puVar3;
}


