// FUN_0ca4402c @ 0xca4402c  (thumb)

uint FUN_0ca4402c(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r8;
  byte *pbVar6;
  bool bVar7;
  byte abStack_2c [8];
  byte abStack_24 [8];
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    if (param_1 != 2) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 0x61;
      return 0xffffffff;
    }
    unaff_r8 = 0;
    pbVar6 = (byte *)(param_2 + -1);
    *param_3 = 0;
    do {
      iVar5 = 0;
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      while (uVar2 = (uint)bVar1, uVar2 != 0x2e) {
        if (uVar2 == 0) goto LAB_0ca4407e;
        if (9 < uVar2 - 0x30) {
          return 0;
        }
        bVar7 = iVar5 == 3;
        abStack_24[iVar5] = bVar1;
        iVar5 = iVar5 + 1;
        if (bVar7) {
          return 0;
        }
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      if (3 < unaff_r8) {
        return 0;
      }
LAB_0ca4407e:
      if (iVar5 == 0) {
        return 0;
      }
      abStack_24[iVar5] = 0;
      uVar3 = FUN_0ca4803c(abStack_24);
      if (0xff < uVar3) {
        return 0;
      }
      *(char *)((int)param_3 + unaff_r8) = (char)uVar3;
      if (uVar2 == 0) goto LAB_0ca440b6;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  FUN_0ca3dfe4(0x2ccfcc1c,0x184,0);
LAB_0ca440b6:
  return (uint)(unaff_r8 == 3);
}


