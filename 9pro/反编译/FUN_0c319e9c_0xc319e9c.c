//  @ 0xc319e9c  (thumb)

void FUN_0c319e9c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 auStack_2c [2];
  
  uVar2 = *(ushort *)(param_2 + 6);
  uVar1 = *(undefined1 *)(param_2 + 1);
  uStack_30 = *(undefined2 *)(param_2 + 4);
  uStack_2e = 0;
  iVar4 = FUN_0c318c10();
  if (iVar4 != 0) {
    uStack_2e = *(undefined2 *)(iVar4 + 0x76);
    if (*(char *)(iVar4 + 0x78) != '\b') {
      if (*(char *)(iVar4 + 0x78) != '\t') goto LAB_0c31a06a;
      func_0x0c426c0c();
    }
    uVar12 = param_3 - 4U & 0xffff;
    pbVar10 = (byte *)(param_2 + 8);
    uVar9 = uVar12;
    iVar5 = FUN_0c3171e0(iVar4,1,pbVar10);
    uVar8 = (ushort)uVar9;
    bVar14 = (uVar2 & 1) == 0;
    if (bVar14) {
      uVar8 = *(ushort *)(iVar4 + 0x72) | 8;
    }
    if (bVar14) {
      *(ushort *)(iVar4 + 0x72) = uVar8;
    }
    if (iVar5 != 2) {
      if (iVar5 == 3) {
        uVar9 = 0;
        pbVar13 = pbVar10 + uVar12;
        for (pbVar7 = pbVar10;
            (pbVar7 + 1 < pbVar13 && (uVar12 = (uint)pbVar7[1], pbVar7 + uVar12 + 1 < pbVar13));
            pbVar7 = pbVar7 + uVar12 + 2) {
          if ((7 < (*pbVar7 & 0x7f)) && (-1 < (int)((uint)*pbVar7 << 0x18))) {
            uVar9 = uVar12 + (uVar9 + 2 & 0xffff) & 0xffff;
          }
        }
        puVar6 = (undefined1 *)FUN_0c31911c(auStack_2c,5,uVar1,uVar9 + 6 & 0xffff,1);
        puVar6[1] = (char)((ushort)*(undefined2 *)(iVar4 + 0x76) >> 8);
        puVar11 = puVar6 + 6;
        *puVar6 = (char)*(undefined2 *)(iVar4 + 0x76);
        uVar2 = *(ushort *)(iVar4 + 0x72);
        puVar6[3] = 0;
        puVar6[2] = (byte)(((uVar2 ^ 8) << 0x1c) >> 0x1f);
        puVar6[5] = 0;
        puVar6[4] = 3;
        for (; (pbVar10 + 1 < pbVar13 && (pbVar10 + pbVar10[1] + 1 < pbVar13));
            pbVar10 = pbVar10 + iVar5) {
          iVar5 = pbVar10[1] + 2;
          if ((7 < (*pbVar10 & 0x7f)) && (-1 < (int)((uint)*pbVar10 << 0x18))) {
            func_0x0c4349f0(puVar11,pbVar10,iVar5);
            puVar11 = puVar11 + iVar5;
          }
        }
        func_0x0c426e28(auStack_2c[0],*(undefined2 *)(param_1 + 0x26),*(undefined2 *)(iVar4 + 0x74))
        ;
        return;
      }
      if (((iVar5 == 1) || (iVar5 == 4)) ||
         ((iVar5 == 0 && (-1 < (int)((uint)*(ushort *)(iVar4 + 0x72) << 0x1a))))) {
        uStack_32 = *(undefined2 *)(iVar4 + 0x62);
      }
      else {
        uStack_32 = 0;
      }
      sVar3 = FUN_0c316f20(iVar4,&uStack_32,1);
      puVar6 = (undefined1 *)FUN_0c31911c(auStack_2c,5,uVar1,sVar3 + 6,1);
      puVar6[1] = (char)((ushort)*(undefined2 *)(iVar4 + 0x76) >> 8);
      *puVar6 = (char)*(undefined2 *)(iVar4 + 0x76);
      uVar2 = *(ushort *)(iVar4 + 0x72);
      puVar6[3] = 0;
      puVar6[2] = (byte)(((uVar2 ^ 8) << 0x1c) >> 0x1f);
      puVar6[5] = (char)((uint)iVar5 >> 8);
      puVar6[4] = (char)iVar5;
      FUN_0c317004(puVar6 + 6,iVar4,uStack_32,1);
      func_0x0c426e28(auStack_2c[0],*(undefined2 *)(param_1 + 0x26),*(undefined2 *)(iVar4 + 0x74));
      if (iVar5 == 0) {
        FUN_0c319dc4(iVar4,2);
        return;
      }
      if (iVar5 == 1) {
        return;
      }
    }
    FUN_0c3191c6(iVar4);
    return;
  }
LAB_0c31a06a:
  FUN_0c31916e(param_1,uVar1,2,&uStack_30);
  return;
}


