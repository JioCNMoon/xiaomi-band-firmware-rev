/* hal_gpio_bank_offset_to_pin @ 0xc51116c */

void hal_gpio_bank_offset_to_pin(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *unaff_r5;
  int unaff_r6;
  bool bVar10;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  undefined2 uStack_78;
  uint uStack_74;
  undefined4 uStack_6c;
  undefined1 auStack_58 [68];
  uint uStack_14;
  uint uStack_10;
  
  bVar1 = *(byte *)(param_3 + 2);
  *(undefined2 *)(unaff_r6 + 0x34) = 0x11;
  unaff_r5[0x1f] = 0x11;
  *(char *)(bVar1 + 0x1f) = (char)unaff_r5;
  bVar1 = unaff_r5[2];
  *(undefined1 *)(unaff_r6 + 0x1f) = 0x11;
  unaff_r5[0x1f] = bVar1;
  *(byte *)(bVar1 + 0x1f) = bVar1;
  uStack_14 = (uint)*unaff_r5;
  uStack_10 = param_4 >> 0x11;
  if (*piRam0c5112ac != 0) {
    func_0x0c4c7bfc(0x11,param_3 >> 0xf);
    piVar3 = piRam0c5112b0;
    func_0x0c4c89d4(&puStack_84,0,0x2c);
    func_0x0c4c89d4(auStack_58,0,0x40);
    uVar6 = uRam0c5112c8;
    uVar5 = uRam0c5112c0;
    pbVar4 = pbRam0c5112b4;
    iVar9 = *piVar3;
    if (iVar9 != 0) {
      iVar8 = iVar9 + (uint)*pbRam0c5112b4 * 0x14;
      uStack_78 = 30000;
      if (*(byte *)(iVar8 + 0x11) != 1) {
        uStack_78 = 200;
      }
      uStack_7a = (ushort)*(byte *)(iVar8 + 0x11);
      uStack_7c = 1;
      uStack_80 = uRam0c5112b8;
      bVar10 = *(char *)(iVar8 + 0x10) != '\0';
      if (bVar10) {
        uStack_74 = 0xffffffff;
      }
      else {
        uStack_74 = (uint)*(ushort *)(iVar8 + 0xe);
        uStack_6c = uRam0c5112bc;
      }
      uVar2 = *(undefined1 *)(iVar9 + (uint)*pbRam0c5112b4 * 0x14 + 0xc);
      *(bool *)uRam0c5112c4 = !bVar10;
      func_0x0c12a910(auStack_58,0x40,uRam0c5112cc,uVar6,uVar2,uVar5);
      piVar7 = piRam0c5112d0;
      iVar9 = *piVar3;
      puStack_84 = auStack_58;
      if (iVar9 != 0) {
        if (*(int *)(iVar9 + (uint)*pbVar4 * 0x14 + 0x18) != 0) {
          if (*piRam0c5112d0 != 0) {
            func_0x0c990930();
            func_0x0c9906f4(*piVar7,&puStack_84,0);
            func_0x0c990838(*piVar7);
          }
          piVar3 = piRam0c5112d4;
          if (*piRam0c5112d4 != 0) {
            func_0x0c4c8c5c();
            *piVar3 = 0;
          }
          uVar5 = uRam0c5112dc;
          *puRam0c5112d8 = 0;
          iVar9 = func_0x0c4c7f24(uVar5,0x1964);
          *piVar3 = iVar9;
        }
      }
    }
    return;
  }
  return;
}

