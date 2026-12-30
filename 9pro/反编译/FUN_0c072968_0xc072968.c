// FUN_0c072968 @ 0xc072968  (thumb)

uint FUN_0c072968(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  
  AxqHCWfpCyWnbP3X(0,2);
  uVar4 = param_3 / uRam200b8428;
  if (param_3 < uRam200b8428) {
    FUN_0c064b8a(0x2c5e5e6c,0x21c,0);
  }
  uVar2 = FUN_0c03c074(0x200b7ddc);
  if ((int)uVar2 < 0) {
    FUN_0c06b0e8(4,0x2c5e65a7,0x2c5e6ee0);
    param_3 = uVar2;
  }
  else {
    for (uVar2 = 0; uVar2 != uVar4; uVar2 = uVar2 + 1) {
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c4347a0();
      iVar3 = func_0x0c434c10(0,uVar2 * uRam200b8428 + param_1,param_2 + uVar2 * uRam200b8428);
      func_0x0c4347a0();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if (iVar3 != 0) {
        FUN_0c06b0e8(3,0x2c5e6608,0x2c5e6ee0,param_1,param_2,param_3,uVar2,iVar3);
        FUN_0c03caf8(0x200b7ddc);
        return 0xffffffff;
      }
    }
    FUN_0c03caf8(0x200b7ddc);
  }
  return param_3;
}


