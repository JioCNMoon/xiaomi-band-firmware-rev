// process_opus_decoder @ 0xca01430  (thumb)

int process_opus_decoder(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int unaff_r8;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x576,0);
  }
  else {
    if ((int)((uint)*(byte *)(iVar5 + 4) << 0x1c) < 0) {
      return -0x20;
    }
    unaff_r8 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if (unaff_r8 != 0) {
      puVar4 = (uint *)(unaff_r8 + 8);
      while( true ) {
        bVar6 = *puVar4 == 0x7fffffff;
        if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
          *puVar4 = *(uint *)(iRam200b8060 + 0x34);
        }
        if ((bVar6) || (iVar1 = FUN_0ca67ca8(puVar4), -1 < iVar1)) break;
        if ((iVar1 != -4) && (iVar1 != -0x7d)) {
          return iVar1;
        }
      }
      iVar1 = FUN_0ca03d90(unaff_r8);
      if ((iVar1 == 0) && ((int)((uint)*(byte *)(iVar5 + 4) << 0x1d) < 0)) {
        uVar7 = FUN_0ca052f4(unaff_r8,iVar5);
        iVar1 = (int)uVar7;
        if ((-1 < iVar1) &&
           (iVar1 = FUN_0ca03f2c(unaff_r8,(int)((ulonglong)uVar7 >> 0x20),
                                 *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)),
           -1 < iVar1)) {
          uVar3 = (uint)*(ushort *)(iVar5 + 8) & *(int *)(unaff_r8 + 0x18) - 1U >> 5;
          iVar1 = *(int *)(unaff_r8 + 0x70) + uVar3 * 0x20;
          uStack_38 = *(undefined4 *)(*(int *)(unaff_r8 + 0x70) + uVar3 * 0x20);
          uStack_34 = *(undefined4 *)(iVar1 + 4);
          uStack_30 = *(undefined4 *)(iVar1 + 8);
          uStack_2c = *(undefined4 *)(iVar1 + 0xc);
          uStack_24 = *(undefined4 *)(iVar1 + 0x14);
          uStack_20 = *(undefined4 *)(iVar1 + 0x18);
          uStack_1c = *(undefined4 *)(iVar1 + 0x1c);
          uStack_28 = *(undefined4 *)(iVar1 + 0x10);
          *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x20;
          *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar5 + 0x18);
          *(short *)(iVar1 + 0x1a) = (short)*(undefined4 *)(iVar5 + 0x20);
          *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(iVar5 + 0x22);
          uVar2 = FUN_0ca03d70();
          *(short *)(iVar1 + 0x18) = (short)((uint)uVar2 >> 0x10);
          *(short *)(iVar1 + 0x16) = (short)uVar2;
          *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) & 0xfb;
          iVar5 = FUN_0ca4ed90(iVar1,&uStack_38,0x20);
          if (iVar5 != 0) {
            *(undefined1 *)(unaff_r8 + 0x69) = 1;
          }
          iVar1 = FUN_0ca05474(unaff_r8);
        }
      }
      ExclusiveAccess(puVar4);
      bVar6 = *puVar4 == (*puVar4 & 0x7fffffff);
      iVar5 = iVar1;
      if (bVar6) {
        *puVar4 = 0x7fffffff;
        iVar5 = 0;
      }
      if (!bVar6 || iVar5 != 0) {
        FUN_0ca67ffc(puVar4);
        return iVar1;
      }
      return iVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccf832c,0x585,unaff_r8);
  return -0x20;
}


