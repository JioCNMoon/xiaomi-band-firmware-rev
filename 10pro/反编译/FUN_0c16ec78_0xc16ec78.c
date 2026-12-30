// FUN_0c16ec78 @ 0xc16ec78  (thumb)

void FUN_0c16ec78(uint param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  param_1 = param_1 & uRam200fe4f4;
  uStack_2c = param_2;
  uStack_28 = param_3;
  if ((param_1 & 0x7f) != 0) {
    uVar4 = 0;
    pcVar6 = (char *)0x200fe4ed;
    do {
      uVar5 = 1 << (uVar4 & 0xff);
      if ((param_1 & 0x1fff & uVar5) != 0) {
        func_0x0c4c9010(uVar4 + 0x56 & 0xffff | 0x3000,(int)&uStack_2c + 2);
        if (((cRam200fe4ec != '\0') && (*pcVar6 == '\0')) && (uStack_2c._2_2_ == 0)) {
          *(undefined1 *)(uVar4 + 0x200fe4ed) = 1;
          return;
        }
        *pcVar6 = '\0';
        uVar1 = h9K();
        pcVar2 = *(code **)(uVar4 * 4 + 0x200fe518);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(uStack_2c._2_2_,uVar1);
        }
        if (*(int *)(uVar4 * 4 + 0x200fe4f8) + 1U < 2) {
          uVar1 = func_0x0c4c8818();
          if (uVar4 == 1) {
            idK(0);
          }
          else {
            func_0x0c4c94d0(uVar4 & 0xff,0);
          }
          uVar3 = ~(ushort)uVar5;
          func_0x0c4c9010(0x301f,&uStack_2c);
          uStack_2c._0_2_ = (ushort)uStack_2c & uVar3;
          func_0x0c4c8878(0x301f);
          uRam200fe4f4 = (ushort)uStack_2c;
          func_0x0c4c9010(0x3020,&uStack_2c);
          uStack_2c = CONCAT22(uStack_2c._2_2_,uVar3 & (ushort)uStack_2c);
          func_0x0c4c8878(0x3020);
          h00020090(uVar4 & 0xff,0);
          func_0x0c4c8bb0(uVar1);
        }
      }
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar4 != 7);
  }
  uVar1 = func_0x0c4c8818();
  uVar3 = uRam200fe4f6 & 0x7f;
  if ((uRam200fe4f6 & 0x7f) == 0) {
    func_0x0c4c9010(0x304f,&uStack_2c);
    uStack_2c = uStack_2c & 0xffffffdf;
    func_0x0c4c8878(0x304f);
    func_0x0c4c9148(uVar3);
  }
  func_0x0c4c8bb0(uVar1);
  if (((param_1 & 0x1e80) != 0) && (pcRam200fe534 != (code *)0x0)) {
    uVar4 = ((param_1 << 0x16) >> 0x1f) << 1;
    if ((int)(param_1 << 0x15) < 0) {
      uVar4 = uVar4 | 4;
    }
    if ((int)(param_1 << 0x14) < 0) {
      uVar4 = uVar4 | 8;
    }
    if ((int)(param_1 << 0x13) < 0) {
      uVar4 = uVar4 | 0x10;
    }
    if ((int)(param_1 << 0x18) < 0) {
      uVar1 = func_0x0c4c8818();
      func_0x0c4c9010(0x301f,&uStack_2c);
      uStack_2c = uStack_2c & 0xffffff7f;
      func_0x0c4c8878(0x301f);
      uRam200fe4f4 = (ushort)uStack_2c;
      func_0x0c4c9010(0x3020,&uStack_2c);
      uStack_2c = uStack_2c & 0xffffff7f;
      func_0x0c4c8878(0x3020);
      h00020090(7,0);
      func_0x0c4c8bb0(uVar1);
      uVar4 = uVar4 | 1;
      func_0x0c4c9010(0x305d,(int)&uStack_2c + 2);
    }
    else {
      uStack_2c = CONCAT22(0xffff,(ushort)uStack_2c);
    }
    pcVar2 = pcRam200fe534;
    uVar1 = h9K(uStack_2c._2_2_);
    (*pcVar2)(uVar4,uVar1);
  }
  return;
}


