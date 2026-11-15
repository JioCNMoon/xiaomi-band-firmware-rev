//  @ 0xc3486f0  (thumb)

undefined4 FUN_0c3486f0(undefined4 param_1,uint param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  int unaff_r4;
  uint uVar11;
  int unaff_r5;
  uint uVar12;
  uint unaff_r6;
  undefined1 *puVar13;
  int *unaff_r8;
  uint unaff_r9;
  uint uVar14;
  int unaff_r10;
  uint *puVar15;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  int iStack_20;
  uint uStack_1c;
  
  puVar13 = (undefined1 *)(int)*(char *)(unaff_r5 + unaff_r4);
  uVar12 = param_2 >> 0x10;
  puVar15 = (uint *)register0x00000054;
  if (!SBORROW4((int)*(char *)(unaff_r5 + param_2),0x70)) {
    *(char *)((int)puVar13 * 2) = *(char *)(unaff_r5 + param_2);
    iStack_20 = (int)*(char *)(*(char *)(unaff_r6 + param_4) * 2);
    puVar15 = (uint *)auStack_38;
    unaff_r8 = (int *)0x200d5604;
    puVar13 = auStack_30;
    if ((iRam200d5604 == 0) || ((int)param_2 < 3)) {
      return 0xffffffff;
    }
    uStack_1c = uVar12;
    FUN_0c346b04(*param_3,puVar13);
    unaff_r6 = func_0x0c065b16(param_3[1]);
    unaff_r10 = func_0x0c434888(param_3[2]);
    unaff_r9 = unaff_r10 + 1;
    uVar12 = func_0x0c071170(unaff_r9);
    if (uVar12 == 0) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = 3;
      uVar7 = 0x2c702f6c;
      goto LAB_0c348772;
    }
    func_0x0c4349f0(uVar12,param_3[2],unaff_r9);
  }
  *(undefined1 *)(uVar12 + unaff_r10) = 0;
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    uVar4 = FUN_0c3451e0(puVar13);
    *puVar15 = uVar12;
    func_0x0c06b0e8(7,0x2c702f9e,uVar4,unaff_r6 & 0xff);
  }
  iVar3 = FUN_0c3451a0(puVar13);
  if (iVar3 != 0) {
    func_0x0c4349c0(puVar13 + 8,0);
    pcVar5 = puVar13 + 8;
    for (uVar11 = 0; (uVar11 & 0xff) < (unaff_r9 << 0x17) >> 0x18; uVar11 = uVar11 + 1) {
      bVar1 = *(byte *)(uVar12 + uVar11 * 2);
      uVar14 = (uint)bVar1;
      bVar2 = *(byte *)(uVar12 + 1 + uVar11 * 2);
      uVar8 = (uint)bVar2;
      uVar10 = uVar14 - 0x30 & 0xff;
      if (9 < uVar10) {
        if (uVar14 - 0x41 < 6) {
          uVar10 = uVar14 - 0x37 & 0xff;
        }
        else if (uVar14 - 0x61 < 6) {
          uVar10 = (uint)(byte)(bVar1 + 0xa9);
        }
        else {
          uVar10 = 0;
        }
      }
      cVar9 = (char)(uVar10 << 4);
      if ((uVar8 - 0x30 & 0xff) < 10) {
        *pcVar5 = (char)(uVar8 - 0x30) + cVar9;
      }
      else if (uVar8 - 0x41 < 6) {
        *pcVar5 = (bVar2 - 0x37) + cVar9;
      }
      else {
        if (uVar8 - 0x61 < 6) {
          cVar9 = cVar9 + bVar2 + 0xa9;
        }
        *pcVar5 = cVar9;
      }
      pcVar5 = pcVar5 + 1;
    }
    iVar3 = *unaff_r8;
    *puVar15 = unaff_r9 >> 1;
    iVar3 = (**(code **)(iVar3 + 0x14))(uRam200d55fc,puVar13,unaff_r6 & 0xff,puVar13 + 8);
    if (iVar3 != 0) {
      iVar6 = FUN_0c3413d0(7);
      if (iVar6 == 0) {
        return 0;
      }
      func_0x0c06b0e8(7,0x2c703008,iVar3);
      return 0;
    }
    func_0x0c070790(uVar12);
    return 0;
  }
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 7;
  uVar7 = 0x2c702fe2;
LAB_0c348772:
  func_0x0c06b0e8(uVar4,uVar7);
  return 0;
}


