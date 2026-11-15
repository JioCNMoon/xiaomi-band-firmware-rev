// null_vfs @ 0xc026fd4  (thumb)

void null_vfs(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint *puStack_e4;
  int *piStack_e0;
  uint *puStack_d4;
  uint auStack_c8 [20];
  int aiStack_78 [21];
  
  iVar10 = (int)param_5 >> 4;
  iVar3 = hynitron_interrupt(param_1,(param_3 >> 1) * 9 + 0x3c02b03c,8);
  if ((int)(param_5 & 0xfffffff0) < (int)param_5) {
    iVar10 = iVar10 + 1;
  }
  if (0 < iVar10) {
    puStack_e4 = auStack_c8;
    piVar5 = aiStack_78;
    puVar7 = puStack_e4;
    iVar11 = iVar10;
    do {
      piVar6 = piVar5 + 1;
      *piVar5 = 0;
      uVar4 = hynitron_interrupt(param_1,iVar3 * 0x12 + 0x3c02af74,8);
      bVar13 = uVar4 == 0x11;
      if (bVar13) {
        iVar11 = 1;
      }
      *puVar7 = uVar4;
      while (bVar13) {
        while( true ) {
          bVar13 = iVar11 != 10;
          *piVar5 = iVar11;
          iVar11 = iVar11 + 1;
          if (bVar13) break;
          uVar4 = hynitron_interrupt(param_1,0x3c02b017,8);
          *puVar7 = uVar4;
          if (uVar4 != 0x11) goto LAB_0c02707c;
          iVar11 = 0xb;
        }
        uVar4 = hynitron_interrupt(param_1,0x3c02b016,8);
        bVar13 = uVar4 == 0x11;
        *puVar7 = uVar4;
      }
LAB_0c02707c:
      piVar5 = piVar6;
      puVar7 = puVar7 + 1;
    } while (piVar6 != aiStack_78 + iVar10);
    iVar3 = 0;
    while( true ) {
      if ((int)puStack_e4[iVar3] < 1) {
        func_0x0c034bd4(param_2 + (short)iVar3 * 0x20,0,0x20);
      }
      else {
        sensor_ir(param_2 + (short)iVar3 * 0x20,param_1);
      }
      if (iVar10 == iVar3 + 1) break;
      iVar3 = iVar3 + 1;
    }
    iVar10 = 0;
    piStack_e0 = aiStack_78;
    do {
      iVar11 = *piStack_e0;
      if (0 < iVar11) {
        psVar8 = (short *)(param_2 + ((short)iVar10 * 0x10 + 0x7fffffff) * 2);
        psVar9 = psVar8 + 0x10;
        do {
          iVar12 = 0;
          psVar8 = psVar8 + 1;
          sVar2 = *psVar8;
          do {
            sVar1 = hynitron_interrupt(param_1,0x3c02a2ec,8);
            iVar12 = iVar12 + 1;
            sVar2 = sVar1 + sVar2 * 2;
          } while (iVar11 != iVar12);
          *psVar8 = sVar2;
        } while (psVar9 != psVar8);
        *puStack_e4 = *puStack_e4 | iVar11 << 5;
      }
      puStack_e4 = puStack_e4 + 1;
      bVar13 = iVar10 != iVar3;
      iVar10 = iVar10 + 1;
      piStack_e0 = piStack_e0 + 1;
    } while (bVar13);
  }
  puStack_d4 = auStack_c8;
  func_0x0c028030(param_1,param_2,param_5,param_3,param_4,puStack_d4);
  return;
}


