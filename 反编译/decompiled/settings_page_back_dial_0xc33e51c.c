/* settings_page_back_dial @ 0xc33e51c */

undefined4 settings_page_back_dial(undefined1 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int unaff_r5;
  int iVar6;
  undefined1 *unaff_r6;
  uint unaff_r7;
  
  uVar4 = (uint)(byte)unaff_r6[0x13];
  *unaff_r6 = param_1;
  iVar6 = iRam00000018;
  unaff_r6[0x19] = unaff_r6[0x13];
  bVar1 = *(byte *)(iVar6 + 0x15);
  *(short *)(param_4 + 0x28) = (short)unaff_r7;
  *(int *)(unaff_r5 + unaff_r7) = param_4;
  if (uVar4 < 0xb7) {
    while( true ) {
      unaff_r5 = unaff_r5 + -1;
      if (unaff_r5 == 0) {
        (**(code **)(*(int *)(uVar4 + 0x574) + 0xc))(uVar4);
        uVar2 = uRam0c33e564;
        uVar3 = uRam0c33e538;
        *(undefined1 *)(uVar4 + 0x3fc) = 0;
        uVar3 = func_0x0c130d74(3,uVar2,uVar3);
        return uVar3;
      }
      iVar6 = (**(code **)(*(int *)(uVar4 + 0x574) + 0x80))(uVar4,2);
      if (iVar6 != 0) break;
      func_0x0c130d74(6);
      func_0x0c135d60(2000);
    }
    func_0x0c130d74(6,uRam0c33e554,uRam0c33e538);
    uVar3 = func_0x0c33d6ec(uVar4);
    return uVar3;
  }
  *(uint *)((unaff_r7 >> 0x10) + 0x7c) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x7c) = *(undefined4 *)(bVar1 + 0xc);
  uVar4 = (uint)*(byte *)((unaff_r7 >> 0x10) + 0x16);
  func_0x0c130d74(6,uRam0c33e5d8,uRam0c33e5d4,*(undefined4 *)(uVar4 + 0xe8),param_3);
  iVar6 = param_3;
  if (param_3 < 1) {
    iVar6 = 0;
  }
  uVar5 = (undefined1)iVar6;
  if (0 < param_3) {
    uVar5 = 1;
  }
  *(undefined1 *)(uVar4 + 0x3fc) = uVar5;
  func_0x0c14a408(uVar4 + 0x60);
  if (*(int *)(uVar4 + 0xec) == 2) {
    if (*(char *)(uVar4 + 0x470) == '\x05') goto code_r0x0c33e5c6;
  }
  else if ((*(int *)(uVar4 + 0xec) == 1) &&
          ((*(byte *)(uVar4 + 0x470) - 1 < 2 || (*(byte *)(uVar4 + 0x470) == 6)))) {
code_r0x0c33e5c6:
    func_0x0c33e240(uVar4);
    return 0;
  }
  return 0;
}

