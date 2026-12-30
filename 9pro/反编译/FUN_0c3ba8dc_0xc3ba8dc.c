// FUN_0c3ba8dc @ 0xc3ba8dc  (thumb)

void FUN_0c3ba8dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int unaff_r7;
  uint uVar6;
  
  uVar6 = 0;
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    iVar2 = FUN_0c3b385c();
    if ((iVar2 != 0) && (iVar2 = FUN_0c1c4020(iVar2,unaff_r7 + 0xc), iVar2 == 1)) {
      sVar3 = (short)*(undefined4 *)(unaff_r7 + 4);
      if (iVar4 == param_1 + -1) {
        sVar3 = 0;
      }
      iVar5 = (int)(short)((ushort)((uint)(*(int *)(unaff_r7 + 0xc) << 0xb) >> 0x15) + (short)iVar5
                          + sVar3);
      if (uVar6 < ((uint)*(ushort *)(unaff_r7 + 0xe) << 0x10) >> 0x15) {
        uVar6 = (uint)(short)(*(ushort *)(unaff_r7 + 0xe) >> 5);
      }
    }
  }
  *(short *)(unaff_r4 + 0x7a) = (short)iVar5;
  *(short *)(unaff_r4 + 0x7c) = (short)uVar6;
  uVar1 = FUN_0c3b2c1c();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  app_timer_create_new(unaff_r4 + 0x72,iVar5,uVar6,(int)*(short *)(unaff_r4 + 0x7e));
  return;
}


