//  @ 0xc45fae4  (thumb)

void FUN_0c45fae4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  
  iVar2 = func_0x0c301600(param_2,&iStack_a4);
  if (iVar2 < 0) {
    return;
  }
  iVar2 = *(int *)(iStack_a4 + 0x10);
  if (iVar2 != 0) goto LAB_0c45fb28;
  uVar6 = 0x34a;
  while( true ) {
    func_0x0c064b8a(0x2c5da8f8,uVar6,0);
LAB_0c45fb28:
    iVar3 = (**(code **)(iVar2 + 0x10))(iVar2,0x601,&uStack_a0);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c77eff0,0x2c79176d);
      goto LAB_0c45fb44;
    }
    uVar11 = uStack_9c / uStack_a0;
    if (uStack_9c == uVar11 * uStack_a0) break;
    uVar6 = 0x35a;
  }
  uVar13 = func_0x0c486984(param_3 + uVar11 + -1,
                           (param_4 + (uint)CARRY4(param_3,uVar11)) - (uint)(param_3 + uVar11 == 0),
                           uVar11,0);
  iVar3 = (int)(uVar13 >> 0x20);
  lVar14 = func_0x0c486984(param_3 + param_5,param_4 + param_6 + (uint)CARRY4(param_3,param_5),
                           uVar11,0);
  iVar7 = (int)((ulonglong)lVar14 >> 0x20);
  uVar4 = (uint)lVar14;
  bVar12 = (uint)uVar13 < uVar4;
  if ((int)((iVar3 - iVar7) - (uint)bVar12) < 0 ==
      (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)bVar12))) {
    uVar6 = 0x2c77f012;
  }
  else if (-iVar7 < (int)(uint)(uStack_98 < uVar4)) {
    uVar6 = 0x2c77f033;
  }
  else {
    puVar5 = (undefined4 *)func_0x0c071140(0x48);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = &UNK_0c0c4c99;
      puVar5[1] = &UNK_0c0c4d41;
      puVar5[2] = &UNK_0c0c4dc1;
      puVar8 = *(undefined **)(iVar2 + 0xc);
      if (puVar8 != (undefined *)0x0) {
        puVar8 = &UNK_0c0c4e41;
      }
      puVar5[3] = puVar8;
      *(short *)(puVar5 + 0x10) = (short)uVar11;
      puVar5[4] = &UNK_0c0c3e49;
      puVar5[5] = &UNK_0c0c3f29;
      puVar5[6] = &UNK_0c0c3f71;
      puVar5[7] = 0x2c655a7e;
      puVar5[8] = iVar2;
      lVar1 = (ulonglong)uVar11 * (uVar13 & 0xffffffff);
      puVar5[10] = (int)lVar1;
      puVar5[0xb] = uVar11 * iVar3 + (int)((ulonglong)lVar1 >> 0x20);
      *(ulonglong *)(puVar5 + 0xc) = lVar14 - uVar13;
      puVar5[0xe] = uStack_a0;
      puVar5[0xf] = 0;
      puVar10 = puRam200b39e0;
      puVar9 = puVar5;
      if (puRam200b39e0 != (undefined4 *)0x0) {
        puVar5[0x11] = 0;
        do {
          puVar9 = puVar10;
          puVar10 = (undefined4 *)puVar9[0x11];
        } while (puVar10 != (undefined4 *)0x0);
        puVar9[0x11] = puVar5;
        puVar9 = puRam200b39e0;
      }
      puRam200b39e0 = puVar9;
      FUN_0c45bc8c(param_1,puVar5);
      goto LAB_0c45fb44;
    }
    uVar6 = 0x2c77f052;
  }
  func_0x0c06b0e8(3,uVar6,0x2c79176d);
LAB_0c45fb44:
  func_0x0c2f9d84(iStack_a4);
  return;
}


