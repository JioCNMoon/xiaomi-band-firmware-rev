/* indicatorColor @ 0xc9d2048 */

undefined4 indicatorColor(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar6;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    param_1 = func_0x0ca00c5c(param_1,param_2,param_3);
    param_1 = param_1 + unaff_r11;
LAB_0c9d1fb8:
    uVar3 = unaff_r7[5];
    pbVar2 = unaff_r6 + unaff_r5;
    if (uVar3 <= unaff_r9) {
code_r0x0c9d201c:
      uVar4 = *unaff_r7;
      if ((uint)(*(int *)(unaff_r7[1] + 4) << 4) >> 8 == unaff_r10) {
        return uVar4;
      }
      goto code_r0x0c9d202c;
    }
    while( true ) {
      uVar6 = unaff_r9 + 1;
      unaff_r6 = pbVar2 + 1;
      bVar1 = *pbVar2;
      param_3 = (uint)bVar1;
      if (uVar3 < uVar6) goto code_r0x0c9d1fce;
      if ((bVar1 & 0x80) == 0) break;
      iVar5 = (int)(short)(bVar1 & 0x7f) * (int)(short)unaff_r5;
      unaff_r9 = uVar6 + iVar5;
      if (((uint)unaff_r7[5] < unaff_r9) ||
         (unaff_r10 = unaff_r10 + iVar5, (uint)unaff_r7[4] < unaff_r10)) goto code_r0x0c9d1fce;
      param_1 = func_0x0ca01274(param_1,unaff_r6,iVar5);
      uVar3 = unaff_r7[5];
      param_1 = param_1 + iVar5;
      pbVar2 = unaff_r6 + iVar5;
      if (uVar3 <= unaff_r9) goto code_r0x0c9d201c;
    }
    unaff_r9 = uVar6 + unaff_r5;
    if ((uint)unaff_r7[5] < unaff_r9) {
code_r0x0c9d1fce:
      uVar4 = *unaff_r7;
      if ((uint)(*(int *)(unaff_r7[1] + 4) << 4) >> 8 == 0) {
        return uVar4;
      }
code_r0x0c9d202c:
      func_0x0c130d74(3,uRam0c9d2090,uRam0c9d208c,uRam0c9d2088);
      func_0x0c406264(uVar4);
      return 0;
    }
    unaff_r10 = unaff_r10 + unaff_r5 * param_3;
    if ((uint)unaff_r7[4] < unaff_r10) goto code_r0x0c9d1fce;
    if (unaff_r5 != 1) {
      if (param_3 != 0) {
        uVar3 = 0;
        unaff_r7[3] = unaff_r5 * param_3;
        unaff_r7[2] = param_1;
        do {
          uVar3 = uVar3 + 1;
          func_0x0ca01274(param_1,unaff_r6,unaff_r5);
          param_1 = param_1 + unaff_r5;
        } while (param_3 != uVar3);
        param_1 = unaff_r7[2] + unaff_r7[3];
      }
      goto LAB_0c9d1fb8;
    }
    param_2 = (uint)pbVar2[1];
    unaff_r11 = param_3;
  } while( true );
}

