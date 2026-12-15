// FUN_0c1a61bc @ 0xc1a61bc  (thumb)

void FUN_0c1a61bc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  undefined4 in_lr;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  undefined8 uVar15;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 ***pppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  puVar9 = (undefined4 *)((*(byte *)(param_2 + 8) & 0xf) - 3);
  cVar14 = puVar9 == (undefined4 *)0x1;
  if (puVar9 < (undefined4 *)0x2) {
    param_2 = param_3;
  }
  iVar7 = 0x2cbbd08c;
  uVar12 = 0xc1a61d5;
  uVar15 = FUN_0c1a618c(param_1,param_2,0x2cbbd08c);
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if (cVar14 != '\0') {
    iVar4 = iVar3;
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c1a60fe;
    do {
      iVar4 = FUN_0c1a6450(iVar3,2);
LAB_0c1a60fe:
      puVar5 = *(undefined8 **)(iVar4 + 0xc);
      iVar7 = *(int *)(iVar4 + 0x20);
      *puVar5 = puVar5[-2];
      puVar8 = (undefined8 *)((int)puVar9 + iVar7);
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar5 + -1);
      iVar7 = *(int *)(iVar4 + 0xc);
      *(undefined8 *)(iVar7 + -0x10) = *puVar8;
      *(undefined1 *)(iVar7 + -8) = *(undefined1 *)(puVar8 + 1);
      iVar7 = *(int *)(iVar4 + 0xc);
      puVar9 = (undefined4 *)(iVar7 + 0x10);
      *(undefined4 **)(iVar4 + 0xc) = puVar9;
      FUN_0c1a7178(iVar4,iVar7 + -0x10,1);
    } while( true );
  }
  cVar14 = (*(byte *)(iVar4 + 8) & 0xf) == 3;
  if ((bool)cVar14) {
    iVar4 = iVar7;
  }
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar12;
  uVar12 = FUN_0c1a618c(iVar3,iVar4,puVar9);
  ppuStack_18 = &puStack_10;
  iVar4 = FUN_0c1b2a70();
  uVar13 = 0xc1a620d;
  uVar15 = FUN_0c1a6134(uVar12,0x2cbbd098,puVar9);
  puVar6 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  uVar12 = (undefined4)uVar15;
  if (cVar14 != '\0') {
    if (0 < iVar4) {
      FUN_0c1aa764();
    }
    uVar13 = FUN_0c1ad3ac(uVar12,in_lr);
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x22) << 0x1e)) goto LAB_0c1a6168;
    do {
      FUN_0c1a60ec(uVar12);
LAB_0c1a6168:
      piVar1 = unaff_r6 + 4;
      iVar4 = *(int *)(*(int *)*unaff_r6 + 0xc);
      unaff_r6 = *(undefined4 **)(iVar4 + 0x4c);
      uVar2 = FUN_0c1a58f4(iVar4,(*piVar1 - *(int *)(iVar4 + 0x34) >> 2) + -1);
      FUN_0c1a60a0(uVar12,uVar13,unaff_r6,uVar2);
    } while( true );
  }
  puVar11 = puVar6;
  pppuStack_20 = &ppuStack_18;
  uStack_1c = uVar13;
  if (*(char *)(puVar6 + 2) != '\x03') goto LAB_0c1a623e;
  uStack_28 = *puVar6;
  uStack_24 = puVar6[1];
  puVar10 = puVar9;
  do {
    do {
      uVar13 = FUN_0c1a5850(uVar12,puVar10);
      FUN_0c1a6134(uVar12,0x2cbbd0c0,uVar13);
      puVar6 = extraout_r1;
      puVar11 = puVar10;
LAB_0c1a623e:
      iVar4 = FUN_0c1b42c0(puVar6,&uStack_28,0);
      puVar10 = puVar9;
    } while (iVar4 != 0);
    puVar10 = puVar11;
  } while( true );
}


