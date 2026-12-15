// FUN_0c8f1808 @ 0xc8f1808  (thumb)

void FUN_0c8f1808(char *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_30;
  int iStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  puVar2 = *(uint **)(param_1 + 0x114);
  uVar4 = uRam201188c0;
  if ((((puVar2 != (uint *)0x0) && (*param_1 == '\x01')) && ((*puVar2 & 0xffff00ff) == 0xf000d)) &&
     ((byte)puVar2[1] - 10 < 2)) {
    FUN_0ca4ef40(6,0,0x2ccd25e8,0x2ccd25dc,0x2ce035a4,0x201187bc,*(undefined1 *)((int)puVar2 + 5));
    uVar4 = CONCAT44(uRam201188c0._4_4_,(undefined4)uRam201188c0);
    if (*(char *)((int)puVar2 + 5) == '\0') {
      if (cRam201187bc != '\0') {
        FUN_0ca46c70(0x201187bc);
        cRam201187bc = '\0';
      }
      uStack_30 = 2;
      uStack_20 = 0;
      puStack_1c = (undefined *)0x0;
      puStack_24 = &UNK_0c8f2215;
      iStack_28 = 0;
      uVar4 = FUN_0c8ed49c(&uStack_30);
    }
    else {
      uRam20118740 = 0;
      if (cRam20118724 != '\0') {
        cRam20118724 = 0;
        if (uRam20118718._4_4_ != 0 || uRam20118718._4_4_ < (5 < (uint)uRam20118718)) {
          FUN_0c8edbd8();
          uRam20118718._0_4_ = 0;
          uRam20118718._4_4_ = 0;
        }
        puStack_24 = (undefined *)iRam201188cc;
        iVar3 = iRam201188c8;
        if (iRam201188cc < (int)(uint)(iRam201188c8 == 0)) {
          iVar3 = 0xa8c0;
          puStack_24 = (undefined *)0x0;
        }
        uStack_20 = 0;
        puStack_1c = &UNK_0c8f2831;
        iStack_28 = iVar3;
        uRam20118718 = FUN_0c8ed49c(&iStack_28);
        uVar1 = (uint)((ulonglong)uRam20118718 >> 0x20);
        if (uVar1 != 0 || uVar1 < (5 < (uint)uRam20118718)) {
          uStack_30 = CONCAT44(iVar3,0x2ce038e0);
          FUN_0ca4ef40(6,0,0x2ccd2c34,0x2ccd25dc);
          return;
        }
        uStack_30 = CONCAT44(uStack_30._4_4_,0x2ce038e0);
        FUN_0ca4ef40(3,0,0x2ccd2c08,0x2ccd25dc);
        return;
      }
      cRam20118724 = '\x01';
    }
  }
  uRam201188c0._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam201188c0._0_4_ = (undefined4)uVar4;
  return;
}


