// FUN_0c664b7c @ 0xc664b7c  (thumb)

void FUN_0c664b7c(void)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort auStack_68 [42];
  
  bVar3 = (byte)uRam20127fdc;
  if (uRam20127fdc != 0) {
    uVar6 = uRam20127fdc._1_1_ & 0xf;
    if ((uRam20127fdc & 0xf00) == 0) {
      uVar8 = 8;
      iVar4 = 0x20127f4c;
      iVar5 = 0x20127e98;
      do {
        uVar1 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        if ((*(char *)(iVar4 + 0x2f) != '\0') && (((byte)uRam20127fdc & uVar8) != 0))
        goto LAB_0c664bf0;
        uVar8 = 1 << uVar1 & 0xff;
        iVar4 = iVar5;
        iVar5 = iVar5 + 0x3c;
      } while (uVar6 <= bRam20127fdb);
    }
    else {
LAB_0c664bf0:
      if (cRam20127c58 != '\0') {
        FUN_0c66bc7c(0);
      }
      auStack_68[0] = 0x219;
      FUN_0c66579c(auStack_68);
      uRam20127ec7 = 0;
      uVar2 = uRam20127fdc >> 8 & 0xf0;
      uRam20127fdc = uVar2 << 8;
      if (((sRam20127e9a != 0 || sRam20127e98 != 0) || sRam20127e9c != 0) ||
          ((cRam20127e9e != '\0' || cRam20127e9f != '\0') || cRam20127ea0 != '\0')) {
        uRam20127fdc._1_1_ = (byte)uVar2;
        uRam20127fdc = CONCAT11(uRam20127fdc._1_1_,1);
      }
      uRam20127f03 = 0;
      if (((cRam20127edb != '\0' || cRam20127eda != '\0') || cRam20127edc != '\0') ||
          ((sRam20127ed6 != 0 || sRam20127ed4 != 0) || sRam20127ed8 != 0)) {
        uRam20127fdc = uRam20127fdc | 2;
      }
      uRam20127f3f = 0;
      if (((sRam20127f10 != 0 || sRam20127f12 != 0) || sRam20127f14 != 0) ||
          ((cRam20127f16 != '\0' || cRam20127f17 != '\0') || cRam20127f18 != '\0')) {
        uRam20127fdc = uRam20127fdc | 4;
      }
      uRam20127f7b = 0;
      if (((cRam20127f53 != '\0' || cRam20127f52 != '\0') || cRam20127f54 != '\0') ||
          ((sRam20127f4e != 0 || sRam20127f4c != 0) || sRam20127f50 != 0)) {
        uRam20127fdc = uRam20127fdc | 8;
      }
    }
  }
  if (cRam20127fd9 == '\0') {
    if ((char)bVar3 < '\0') {
      puVar7 = (undefined4 *)0x20127fbc;
      bRam20127fde = bRam20127fde & 0xcf;
      auStack_68[0] = auStack_68[0] & 0xff00;
      do {
        puVar7 = puVar7 + 1;
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)(9,auStack_68);
        }
      } while (puVar7 != (undefined4 *)0x20127fc8);
    }
  }
  else if ((char)bVar3 < '\0') {
    bRam20127fde = bRam20127fde | 0x30;
  }
  else {
    bRam20127fde = bRam20127fde | 0x20;
  }
  return;
}


