// FUN_0c75ced8 @ 0xc75ced8  (thumb)

void FUN_0c75ced8(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar2 = update_status_bar();
  if (param_1 != 0) {
    param_1 = 1;
  }
  uVar4 = ((uint)(iVar2 - iRam2013c32c) % 1000) * 1000;
  iStack_28 = param_1 << 0x18;
  lVar1 = (ulonglong)(iRam2013c330 + 0x7080 + (uint)(iVar2 - iRam2013c32c) / 1000) * 1000000 +
          CONCAT44((0xf0d07fff < uVar4) + 0xdcddb3,uVar4 + 0xf2f8000);
  uVar5 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_20 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uStack_1c = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
  uStack_30 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  uStack_24 = 0;
  uStack_2c = uStack_30;
  iVar2 = FUN_0c12b54c(&uStack_30,1,0x18,uRam2013c338);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb57870,iVar2,*puVar3);
  }
  iVar2 = FUN_0c12b54c(param_2,1,param_3,uRam2013c338);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc828e0,iVar2,*puVar3);
  }
  FUN_0c12b678(uRam2013c338);
  FUN_0c12a7f0(uRam2013c338);
  FUN_0c112a7c();
  return;
}


