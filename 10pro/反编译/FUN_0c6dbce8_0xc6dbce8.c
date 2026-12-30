// FUN_0c6dbce8 @ 0xc6dbce8  (thumb)

undefined4 FUN_0c6dbce8(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar8 = *(int *)(unaff_r4 + 0x10);
  iVar7 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  puVar3 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x10);
  uVar10 = FUN_0c6dbc88(*puVar3,puVar3[1]);
  puVar3 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc) + 0x10);
  iVar4 = FUN_0c6dbc88(*puVar3,puVar3[1]);
  uVar11 = FUN_0c6dbc88(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),iVar4,
                        iVar4 + -0x80);
  for (iVar4 = 0; iVar4 < iVar2 * iVar7; iVar4 = iVar4 + 1) {
    fVar9 = ((float)(longlong)((int)*(char *)(unaff_r7 + iVar4) - (int)((ulonglong)uVar11 >> 0x20))
             * extraout_s9 +
            (float)(longlong)((int)*(char *)(unaff_r6 + iVar4) - ((int)uVar10 + -0x80)) *
            extraout_s10) / extraout_s8;
    bVar1 = fVar9 < 0.0 == NAN(fVar9);
    iVar6 = (int)(fVar9 + (float)((uint)(fVar9 != 0.0 && bVar1) * 0x3f000000 +
                                 (uint)(fVar9 == 0.0 || !bVar1) * -0x41000000)) +
            (int)uVar11 + -0x80;
    if (iVar6 + 0x80 < 0 == SCARRY4(iVar6,0x80)) {
      if (0x7e < iVar6) {
        iVar6 = 0x7f;
      }
      uVar5 = (undefined1)iVar6;
    }
    else {
      uVar5 = 0x80;
    }
    *(undefined1 *)(iVar8 + iVar4) = uVar5;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_3 + 4) + 0x10);
  *puVar3 = extraout_s12;
  puVar3[1] = extraout_s13;
  return 0;
}


