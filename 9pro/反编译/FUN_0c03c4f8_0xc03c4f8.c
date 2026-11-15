//  @ 0xc03c4f8  (thumb)

undefined4 FUN_0c03c4f8(int *param_1,byte param_2,int param_3,int param_4,byte param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  
  iVar2 = iRam200b11d0;
  uVar11 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
LAB_0c03c524:
  iVar4 = iRam200b0e7c;
  iVar3 = 0;
  uVar10 = uRam200b0928;
  while( true ) {
    uVar10 = uVar10 + 1;
    if (iRam200b0e68 <= iVar3) {
      iVar3 = func_0x0c071140(iRam200b0e68 << 3);
      if (iVar3 == 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar11 & 0xff);
        }
        return 0xfffffff4;
      }
      iRam200b0e68 = iRam200b0e68 << 1;
      uVar10 = 0;
      uVar14 = CONCAT44(0x200b0e68,iRam200b0e7c);
      goto LAB_0c03c5bc;
    }
    if ((int)uVar10 < 1) {
      uVar10 = 1;
    }
    uVar13 = iRam200b0e68 - 1U & uVar10;
    puVar12 = (undefined4 *)(iRam200b0e7c + uVar13 * 4);
    if (*(int *)(iRam200b0e7c + uVar13 * 4) == 0) break;
    iVar3 = iVar3 + 1;
  }
  *puVar12 = param_1;
  uVar11 = uVar11 & 0xff;
  param_1[3] = uVar10;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar11);
  }
  uRam200b0928 = uVar10;
  *(byte *)(param_1 + 4) = param_2;
  *(byte *)((int)param_1 + 0x11) = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  uVar9 = *(ushort *)((int)param_1 + 0x1e) & 0xfffc | (ushort)param_5;
  uVar10 = (uint)uVar9;
  *(ushort *)((int)param_1 + 0x1e) = uVar9 & 0xff9f;
  iVar3 = iRam200b11d0;
  if (param_1[2] == 0) {
    uVar7 = 0xe4;
    iVar3 = iVar4;
    bVar8 = 0;
  }
  else {
    if ((uVar10 & 3) == 1) goto LAB_0c03c658;
    uVar10 = 0x200b11d0;
    if ((iRam200b11d0 == 0) || (uVar10 = *(uint *)(iRam200b11d0 + 8), uVar10 == 0)) {
      uVar7 = 0xf3;
      bVar8 = 0;
    }
    else {
      uVar10 = *(uint *)(uVar10 + 4);
      *(uint *)(param_1[2] + 8) = uVar10;
      bVar8 = *(byte *)(*(int *)(iVar3 + 8) + 0xc);
      param_2 = bVar8 & 1;
      if ((bVar8 & 1) != 0) goto LAB_0c03c658;
      iVar4 = FUN_0c03b2dc(*(int *)(iVar3 + 8),param_1[3]);
      puVar5 = puRam200afb0c;
      if (iVar4 == 0) {
        if (puRam200afb0c != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)*puRam200afb0c;
          *puRam200afb0c = 0;
          puRam200afb0c = puVar12;
LAB_0c03c644:
          *(byte *)(puVar5 + 1) = param_5;
          puVar5[2] = param_1[3];
          puVar5[3] = 0;
          iVar4 = *(int *)(iVar3 + 8);
          *puVar5 = *(undefined4 *)(iVar4 + 0x14);
          *(undefined4 **)(iVar4 + 0x14) = puVar5;
LAB_0c03c658:
          param_1[0x14] = *(int *)(iVar2 + 0x50);
          *(undefined1 *)(param_1 + 7) = 0;
          func_0x0c06ed1c(param_1);
          FUN_0c03bacc();
          param_1[1] = 0;
          *param_1 = (int)piRam200afd30;
          piVar6 = param_1;
          if (piRam200afd30 != (int *)0x0) {
            *(int **)((int)piRam200afd30 + 4) = param_1;
            piVar6 = piRam200afd34;
          }
          piRam200afd34 = piVar6;
          piRam200afd30 = param_1;
          *(undefined1 *)(param_1 + 7) = 4;
          FUN_0c03b900();
          return 0;
        }
        puVar5 = (undefined4 *)func_0x0c071140(0x10,0x200afa0c,param_2);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c03c644;
        bVar8 = 0;
        uVar7 = 0x114;
        uVar10 = 0;
      }
      else {
        uVar7 = 0x10a;
        bVar8 = param_2;
      }
    }
  }
  do {
    uVar13 = 0xc03c5f5;
    uVar14 = func_0x0c064b8a(0x2c5d8fc3,uVar7,bVar8);
    do {
      *(undefined4 **)(iVar3 + uVar13 * 4) = puVar12;
      uVar10 = uVar10 + 1;
LAB_0c03c5bc:
      piVar6 = (int *)((ulonglong)uVar14 >> 0x20);
      if (*piVar6 / 2 <= (int)uVar10) {
        func_0x0c0707a4();
        iRam200b0e7c = iVar3;
        goto LAB_0c03c524;
      }
      puVar12 = *(undefined4 **)((int)uVar14 + uVar10 * 4);
      uVar13 = *piVar6 - 1U & puVar12[3];
    } while (*(int *)(iVar3 + uVar13 * 4) == 0);
    uVar7 = 0x9e;
    bVar8 = 0;
  } while( true );
}


