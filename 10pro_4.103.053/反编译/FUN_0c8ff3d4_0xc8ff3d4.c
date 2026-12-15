// FUN_0c8ff3d4 @ 0xc8ff3d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

undefined4 FUN_0c8ff3d4(char *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 extraout_r1;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short sVar13;
  int in_stack_000002e0;
  undefined1 auStack_40 [36];
  
  FUN_0ca4ef40(6,0,0x2ccd6b10,0x2ccd64ec,0x2ce05428);
  if (cRam20119260 == '\0') {
    lRam20119258 = FUN_0c54ca70(0x2ccd6b2c,extraout_r1,0,0);
    lRam20119250 = FUN_0c54ca70(0x2ccd6b48,(int)((ulonglong)lRam20119258 >> 0x20),0,0);
    cRam20119260 = '\x01';
    cVar1 = *param_1;
  }
  else {
    cVar1 = *param_1;
  }
  if (cVar1 != '\0') {
    uVar6 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce05428,cVar1);
    return uVar6;
  }
  pcVar10 = *(char **)(param_1 + 0x114);
  if (*pcVar10 == '\x02') {
    if (pcVar10[1] == 'o') {
      sVar13 = *(short *)(pcVar10 + 2);
      if ((sVar13 == 4) && (sVar13 = *(short *)(pcVar10 + 8), sVar13 == 0x48)) {
        FUN_0ca4ef40(6,0,0x2ccd6b60,0x2ccd64ec,0x2ce05428);
        uVar11 = *(undefined4 *)(pcVar10 + 0x10);
        uVar12 = *(undefined4 *)(pcVar10 + 0x14);
        FUN_0ca4ef40(6,0,0x2ccd6b80,0x2ccd64ec,0x2ce05428);
        if (lRam20119258 != *(longlong *)(pcVar10 + 0x18)) {
          FUN_0ca46938(auStack_40,0x20,0x2cbe9dcc,*(undefined4 *)(pcVar10 + 0x1c),
                       (int)*(longlong *)(pcVar10 + 0x18),*(undefined4 *)(pcVar10 + 0x1c),uVar11,
                       uVar12);
          FUN_0c281b38(iRam200fdf10,0x2ccd6b2c,auStack_40,0xc8fe4c9,0);
          lRam20119258 = *(longlong *)(pcVar10 + 0x18);
        }
        uVar6 = *(undefined4 *)(pcVar10 + 0x10);
        uVar9 = *(undefined4 *)(pcVar10 + 0x14);
        lVar2 = lRam20119250;
        lVar3 = lRam20119258;
        if (lRam20119250 != CONCAT44(uVar9,uVar6)) {
          FUN_0ca46938(auStack_40,0x20,0x2cbe9dcc,uVar9,uVar6,uVar9,uVar11,uVar12);
          uVar6 = FUN_0c281b38(iRam200fdf10,0x2ccd6b48,auStack_40,0xc8fe4c9,0);
          lRam20119250._0_4_ = *(undefined4 *)(pcVar10 + 0x10);
          lRam20119250._4_4_ = *(undefined4 *)(pcVar10 + 0x14);
          return uVar6;
        }
      }
      else {
        uVar6 = FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec,0x2ce05428,sVar13);
        lVar2 = lRam20119250;
        lVar3 = lRam20119258;
      }
      lRam20119258._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
      lRam20119258._0_4_ = (undefined4)lVar3;
      lRam20119250._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
      lRam20119250._0_4_ = (undefined4)lVar2;
      return uVar6;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x3c4,0);
  }
  puVar7 = (undefined1 *)FUN_0ca3dfe4(0x2ccd6538,0x3c5);
  *puVar7 = (char)puVar7;
  software_interrupt(0x10);
  uVar6 = FUN_0ca3dfe4(0x2ccd6538,0xbe);
  *(short *)((int)pcVar10 * 2) = (short)pcVar10;
  *(char **)(in_stack_000002e0 + 0x4c) = pcVar10;
  if (SBORROW4((int)pcVar10,0xcd)) {
    uVar6 = FUN_0ca4ef40(uVar6,0,0x2ccd68c4,0x2ccd64ec,in_stack_000002e0,pcVar10);
    return uVar6;
  }
  iVar5 = ps_record_2(1,0x40);
  iVar4 = iRam200fdf10;
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 4) = 7;
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    *(int *)(iVar5 + 0x20) = iVar4;
    *(undefined4 *)(iVar5 + 0x24) = 0xc8fe4d5;
    *(undefined4 *)(iVar5 + 0x28) = 0xc8fe8d1;
    uVar6 = FUN_0c27bb18();
    FUN_0c279ac8(uVar6,&UNK_0c27e06d);
    *(int *)(iVar5 + 0x34) = iVar4;
    *(undefined **)(iVar5 + 0x2c) = &UNK_0c27de1d;
    *(undefined **)(iVar5 + 0x30) = &UNK_0c27e235;
    iVar4 = FUN_0c27bb18();
    FUN_0c2799f4(iVar4 + 0x38);
    iVar4 = FUN_0c27bb18();
    *(int *)(iVar5 + 0x38) = iVar4 + 0x70;
    piVar8 = *(int **)(iVar4 + 0x74);
    *(int **)(iVar5 + 0x3c) = piVar8;
    *piVar8 = iVar5 + 0x38;
    *(int *)(iVar4 + 0x74) = iVar5 + 0x38;
    iVar4 = FUN_0c27bb18();
    if (*(int *)(iVar4 + 0x54) != 0) {
      iVar4 = FUN_0c27bb18();
      FUN_0c279bdc(iVar4 + 0x20);
    }
    iVar4 = FUN_0c27bb18();
    FUN_0c279a10(iVar4 + 0x38);
    return 0;
  }
  uVar6 = FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd64ec,0x2ce053a0);
  return uVar6;
}


