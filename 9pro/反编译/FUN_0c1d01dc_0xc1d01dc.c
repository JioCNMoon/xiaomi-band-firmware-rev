// FUN_0c1d01dc @ 0xc1d01dc  (thumb)

void FUN_0c1d01dc(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  short sStack_24;
  short sStack_22;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == 10) {
    iVar8 = *param_1;
    if ((iRam200bf388 == 0) || (*(char *)(iRam200bf388 + 4) != '\x01')) {
      iVar1 = watch_sleep(iVar8);
      iVar2 = FUN_0c1bb024(iVar8);
      FUN_0c1c245c(iVar8,&sStack_24);
      for (uVar9 = 0; uVar3 = interconnect_state_clear(iVar8), uVar9 < uVar3; uVar9 = uVar9 + 1) {
        iVar4 = FUN_0c1c073c(iVar8,uVar9);
        iVar5 = FUN_0c1bbcd8();
        iVar6 = FUN_0c1bc44c(iVar4);
        if (((short)((short)(((int)sStack_24 + ((iVar1 - (iVar1 >> 0x1f)) * 0x8000 >> 0x10)) / iVar1
                            ) * (short)iVar1) == iVar5) &&
           ((short)((short)(((int)sStack_22 + ((iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10)) / iVar2)
                   * (short)iVar2) == iVar6)) {
          *(int *)(iVar8 + 0x24) = iVar4;
          uVar7 = *(undefined1 *)(iVar4 + 0x24);
          FUN_0c1c0ad4(iVar8,0x1d,0);
          goto LAB_0c1d0286;
        }
      }
      uVar7 = 0xf;
LAB_0c1d0286:
      FUN_0c1bea14(iVar8,uVar7);
    }
  }
  return;
}


