// FUN_0c303c74 @ 0xc303c74  (thumb)

int FUN_0c303c74(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (iRam201048b4 < 0) {
    return 1;
  }
  if (0x100000 < iRam201048b8 + 0x18 + param_3) {
    FUN_0c303874(0,1);
    iVar2 = Hca();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  uVar6 = FUN_0c2f2060();
  iVar2 = FUN_0c67e7f8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
  if (param_1 != 0) {
    param_1 = 1;
  }
  uStack_24 = 0;
  uVar4 = ((uint)(iVar2 - iRam201048bc) % 1000) * 1000;
  iStack_28 = param_1 << 0x18;
  lVar1 = (ulonglong)(iRam201048c0 + 0x7080 + (uint)(iVar2 - iRam201048bc) / 1000) * 1000000 +
          CONCAT44((0xf0d07fff < uVar4) + 0xdcddb3,uVar4 + 0xf2f8000);
  uVar5 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_20 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uStack_1c = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
  uStack_30 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  uStack_2c = uStack_30;
  iVar2 = FUN_0c112640(iRam201048b4,&uStack_30,0x18);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb57870,iVar2,*puVar3);
    iVar2 = FUN_0c112640(iRam201048b4,param_2,param_3);
  }
  else {
    iRam201048b8 = iRam201048b8 + iVar2;
    iVar2 = FUN_0c112640(iRam201048b4,param_2,param_3);
  }
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb57870,iVar2,*puVar3);
  }
  else {
    iRam201048b8 = iRam201048b8 + iVar2;
  }
  FUN_0c112a7c(iRam201048b4);
  return 0;
}


