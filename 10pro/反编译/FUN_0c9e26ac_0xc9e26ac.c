// FUN_0c9e26ac @ 0xc9e26ac  (thumb)

void FUN_0c9e26ac(char *param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = uRam20140a28;
  if ((((puVar1 != (uint *)0x0) && (*param_1 == '\x01')) && ((*puVar1 & 0xffff00ff) == 0xf000d)) &&
     ((byte)puVar1[1] - 10 < 2)) {
    FUN_0c130d20(6,0x2ccb7f14,0x2ccb7f08,0x2cdc0688,0x20140928,*(undefined1 *)((int)puVar1 + 5));
    uVar2 = CONCAT44(uRam20140a28._4_4_,(undefined4)uRam20140a28);
    if (*(char *)((int)puVar1 + 5) == '\0') {
      if (cRam20140928 != '\0') {
        hostname(0x20140928);
        cRam20140928 = '\0';
      }
      uStack_30 = 2;
      uStack_20 = 0;
      uStack_1c = 0;
      puStack_24 = &UNK_0caa3065;
      uStack_28 = 0;
      uVar2 = FUN_0c980370(&uStack_30);
    }
    else {
      uRam20140880 = 0;
      if (cRam20140864 == '\0') {
        cRam20140864 = '\x01';
      }
      else {
        cRam20140864 = '\0';
        FUN_0c9e345c();
        uVar2 = CONCAT44(uRam20140a28._4_4_,(undefined4)uRam20140a28);
      }
    }
  }
  uRam20140a28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20140a28._0_4_ = (undefined4)uVar2;
  return;
}


