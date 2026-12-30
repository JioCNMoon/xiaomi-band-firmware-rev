// FUN_0c1d7aec @ 0xc1d7aec  (thumb)

undefined4 FUN_0c1d7aec(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ushort unaff_r4;
  int iVar7;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_1;
  iVar5 = (*(int *)(unaff_r7 + 8) + 1) - (uint)unaff_r4;
  *(ushort *)(unaff_r7 + 0x18) = unaff_r4;
  iVar7 = (*(int *)(unaff_r7 + 0xc) + 1) - (uint)*(ushort *)(unaff_r7 + 0x14);
  iVar5 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
  iVar7 = (int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1;
  if (iVar7 <= iVar5) {
    iVar5 = iVar7;
  }
  if (param_3 <= iVar5) {
    iVar5 = param_3;
  }
  sVar4 = (short)iVar5;
  sVar3 = unaff_r4 + sVar4;
  sVar1 = *(ushort *)(unaff_r7 + 0x14) + sVar4;
  *(short *)(unaff_r7 + 0x1a) = (short)*(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(unaff_r7 + 0x1c) = sVar3;
  *(short *)(unaff_r7 + 0x1e) = sVar1;
  iVar5 = FUN_0c1d7a9a(unaff_r7 + 0x18,param_2,0);
  if (iVar5 == 0) {
    sVar2 = (short)*(undefined4 *)(unaff_r7 + 0xc) - sVar4;
    *(short *)(unaff_r7 + 0x1a) = sVar2;
    *(short *)(unaff_r7 + 0x1e) = (short)*(undefined4 *)(unaff_r7 + 4);
    iVar5 = FUN_0c1d7a9a(unaff_r7 + 0x18);
    if (iVar5 == 0) {
      sVar3 = (short)*(undefined4 *)(unaff_r7 + 8) - sVar4;
      *(short *)(unaff_r7 + 0x18) = sVar3;
      *(short *)(unaff_r7 + 0x1c) = (short)*(undefined4 *)(unaff_r7 + 0x10);
      iVar5 = FUN_0c1d7a9a(unaff_r7 + 0x18);
      if (iVar5 == 0) {
        *(short *)(unaff_r7 + 0x1a) = (short)*(undefined4 *)(unaff_r7 + 0x14);
        *(short *)(unaff_r7 + 0x1e) = sVar1;
        iVar5 = FUN_0c1d7a9a(unaff_r7 + 0x18);
        if (iVar5 == 0) {
          return 1;
        }
        *(short *)(unaff_r7 + 0x18) = sVar3 - sVar4;
      }
      else {
        *(short *)(unaff_r7 + 0x18) = sVar3 - sVar4;
        *(short *)(unaff_r7 + 0x1a) = sVar2 - sVar4;
      }
    }
    else {
      *(short *)(unaff_r7 + 0x1c) = sVar3 + sVar4;
      *(short *)(unaff_r7 + 0x1a) = sVar2 - sVar4;
    }
  }
  else {
    *(short *)(unaff_r7 + 0x1c) = sVar4 + sVar3;
  }
  uVar6 = FUN_0c474580(unaff_r7 + 0x18);
  return uVar6;
}


