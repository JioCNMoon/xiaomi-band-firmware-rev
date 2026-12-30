// FUN_0c70f98c @ 0xc70f98c  (thumb)

undefined4
FUN_0c70f98c(undefined4 param_1,ushort *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  code *pcVar5;
  uint uVar6;
  
  pcVar5 = (code *)*unaff_r4;
  param_4 = param_4 | (uint)*param_2 << 3;
  uVar3 = unaff_r4[3];
  param_6._0_1_ = (byte)param_4;
  if (param_4 < 0x80) {
    if (pcVar5 != (code *)0x0) {
      if ((uVar3 == 0xffffffff) || ((uint)unaff_r4[2] < uVar3 + 1)) goto LAB_0c70f9a4;
      iVar4 = (*pcVar5)();
      if (iVar4 == 0) goto LAB_0c70f9ce;
      uVar3 = unaff_r4[3];
    }
    uVar2 = 1;
    unaff_r4[3] = uVar3 + 1;
  }
  else {
    param_6._0_1_ = (byte)param_6 | 0x80;
    bVar1 = (byte)((param_4 << 0x11) >> 0x18);
    param_6._1_1_ = bVar1 | 0x80;
    if (param_4 >> 0xe == 0) {
      iVar4 = 1;
      uVar6 = 2;
    }
    else {
      iVar4 = 2;
      uVar6 = 3;
      bVar1 = (byte)(param_4 >> 0xe);
      param_6._2_1_ = bVar1 | 0x80;
    }
    *(byte *)((int)&param_6 + iVar4) = bVar1;
    if (pcVar5 == (code *)0x0) {
LAB_0c70f96a:
      unaff_r4[3] = uVar3 + uVar6;
      return 1;
    }
    if ((CARRY4(uVar6,uVar3)) || ((uint)unaff_r4[2] < uVar6 + uVar3)) {
LAB_0c70f9a4:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc20790;
      }
    }
    else {
      iVar4 = (*pcVar5)();
      if (iVar4 != 0) {
        uVar3 = unaff_r4[3];
        goto LAB_0c70f96a;
      }
LAB_0c70f9ce:
      iVar4 = unaff_r4[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc205e4;
      }
    }
    uVar2 = 0;
    unaff_r4[4] = iVar4;
  }
  return uVar2;
}


