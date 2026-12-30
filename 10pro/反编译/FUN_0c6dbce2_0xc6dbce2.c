// FUN_0c6dbce2 @ 0xc6dbce2  (thumb)

undefined4 FUN_0c6dbce2(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  int iVar9;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar2 = *param_2;
  iVar8 = *(int *)(iVar2 + 0x10);
  iVar9 = *(int *)(*param_3 + 0x10);
  iVar7 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  uVar11 = FUN_0c6dbc88(**(undefined4 **)(param_2[1] + 0x10),
                        (*(undefined4 **)(param_2[1] + 0x10))[1]);
  puVar4 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc) + 0x10);
  iVar3 = FUN_0c6dbc88(*puVar4,puVar4[1]);
  uVar12 = FUN_0c6dbc88(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),iVar3,
                        iVar3 + -0x80);
  for (iVar3 = 0; iVar3 < iVar2 * iVar7; iVar3 = iVar3 + 1) {
    fVar10 = ((float)(longlong)((int)*(char *)(unaff_r7 + iVar3) - (int)((ulonglong)uVar12 >> 0x20))
              * extraout_s9 +
             (float)(longlong)((int)*(char *)(iVar8 + iVar3) - ((int)uVar11 + -0x80)) * extraout_s10
             ) / extraout_s8;
    bVar1 = fVar10 < 0.0 == NAN(fVar10);
    iVar6 = (int)(fVar10 + (float)((uint)(fVar10 != 0.0 && bVar1) * 0x3f000000 +
                                  (uint)(fVar10 == 0.0 || !bVar1) * -0x41000000)) +
            (int)uVar12 + -0x80;
    if (iVar6 + 0x80 < 0 == SCARRY4(iVar6,0x80)) {
      if (0x7e < iVar6) {
        iVar6 = 0x7f;
      }
      uVar5 = (undefined1)iVar6;
    }
    else {
      uVar5 = 0x80;
    }
    *(undefined1 *)(iVar9 + iVar3) = uVar5;
  }
  puVar4 = *(undefined4 **)(param_3[1] + 0x10);
  *puVar4 = extraout_s12;
  puVar4[1] = extraout_s13;
  return 0;
}


