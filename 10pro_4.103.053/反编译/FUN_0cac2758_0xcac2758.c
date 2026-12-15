// FUN_0cac2758 @ 0xcac2758  (thumb)

undefined4 FUN_0cac2758(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar9 = *(int *)(param_2[2] + 0x10);
  iVar2 = *param_2;
  iVar8 = *(int *)(iVar2 + 0x10);
  iVar10 = *(int *)(*param_3 + 0x10);
  iVar7 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  uVar12 = FUN_0cac2708(**(undefined4 **)(param_2[1] + 0x10),
                        (*(undefined4 **)(param_2[1] + 0x10))[1]);
  puVar4 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar12 >> 0x20) + 0xc) + 0x10);
  iVar3 = FUN_0cac2708(*puVar4,puVar4[1]);
  uVar13 = FUN_0cac2708(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar3,
                        iVar3 + -0x80);
  for (iVar3 = 0; iVar3 < iVar2 * iVar7; iVar3 = iVar3 + 1) {
    fVar11 = ((float)(longlong)((int)*(char *)(iVar9 + iVar3) - (int)((ulonglong)uVar13 >> 0x20)) *
              extraout_s9 +
             (float)(longlong)((int)*(char *)(iVar8 + iVar3) - ((int)uVar12 + -0x80)) * extraout_s10
             ) / extraout_s8;
    bVar1 = fVar11 < 0.0 == NAN(fVar11);
    iVar6 = (int)(fVar11 + (float)((uint)(fVar11 != 0.0 && bVar1) * 0x3f000000 +
                                  (uint)(fVar11 == 0.0 || !bVar1) * -0x41000000)) +
            (int)uVar13 + -0x80;
    if (iVar6 + 0x80 < 0 == SCARRY4(iVar6,0x80)) {
      if (0x7e < iVar6) {
        iVar6 = 0x7f;
      }
      uVar5 = (undefined1)iVar6;
    }
    else {
      uVar5 = 0x80;
    }
    *(undefined1 *)(iVar10 + iVar3) = uVar5;
  }
  puVar4 = *(undefined4 **)(param_3[1] + 0x10);
  *puVar4 = extraout_s12;
  puVar4[1] = extraout_s13;
  return 0;
}


