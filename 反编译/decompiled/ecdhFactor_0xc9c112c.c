/* ecdhFactor @ 0xc9c112c */

int ecdhFactor(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r5;
  code *pcVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined4 uVar5;
  int iVar6;
  int unaff_s18;
  
  iVar2 = unaff_r6 >> 8;
  do {
    iVar6 = (uint)(param_4 == param_3) * unaff_s18 + (uint)(param_4 != param_3) * 0x41c00000;
code_r0x0c9c10be:
    do {
      for (iVar3 = *(int *)(unaff_r11 + 0xc); iVar3 != unaff_r11 + 8; iVar3 = *(int *)(iVar3 + 4)) {
        uVar5 = func_0x0c9c4cec(iVar6,*(undefined2 *)(iVar3 + 8));
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        pcVar4 = *(code **)(iVar3 + 0x10);
        *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(iVar3 + 8);
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        iVar2 = (*pcVar4)(uVar1,*unaff_r5,unaff_r5[1],unaff_r5[2]);
        *(undefined4 *)(iVar3 + 0x1c) = uVar5;
      }
      do {
        while( true ) {
          unaff_r11 = *(int *)(unaff_r11 + 4);
          if (unaff_r11 == unaff_r9) {
            return iVar2;
          }
          param_4 = (uint)(*(ushort *)(unaff_r11 + 0x18) & 0xfff8);
          iVar6 = iRam0c9c1158;
          if (param_4 == unaff_r8) goto code_r0x0c9c10be;
          iVar6 = unaff_s18;
          if (unaff_r8 <= param_4 && param_4 != unaff_r8) break;
          if (param_4 == 0x1108) goto code_r0x0c9c10be;
        }
      } while ((0x18 < (param_4 - 0x1118 & 0xffff)) ||
              (-1 < (int)((uRam0c9c1154 >> (param_4 - 0x1118 & 0xff)) << 0x1f)));
    } while (param_4 == 0x1128);
    param_3 = 0x1130;
  } while( true );
}

