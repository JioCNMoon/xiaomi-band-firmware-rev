/* booting @ 0xc5336c0 */

int booting(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *puVar6;
  
  if (!SBORROW4((int)unaff_r4,0xbc)) {
    *unaff_r4 = param_3;
    unaff_r4[1] = param_4;
    unaff_r4[2] = unaff_r4;
    unaff_r4[3] = unaff_r7;
    *(undefined2 *)((int)unaff_r4 + 0x3a) = *(undefined2 *)(unaff_r7 + 6);
    piVar2 = piRam0c533804;
    if (*piRam0c533804 != 0) {
      iVar3 = func_0x0c3f6af8();
      if (iVar3 == 0) {
        func_0x0c130d74(4,uRam0c533810,uRam0c53380c,uRam0c533808);
      }
      else {
        iVar4 = func_0x0c99fb94(*piVar2,0xf,iVar3);
        if (iVar4 == 1) {
          return iVar3;
        }
        func_0x0c3f6b88(iVar3);
      }
    }
    return 0;
  }
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  *param_4 = param_3;
  param_4[1] = unaff_r5;
  param_4[2] = unaff_r6;
  param_4[3] = unaff_r7;
  puVar6 = param_4 + 4;
  *unaff_r4 = param_3;
  unaff_r4[1] = puVar6;
  unaff_r4[2] = param_3;
  unaff_r4[3] = unaff_r4 + 2;
  unaff_r4[4] = unaff_r6;
  puVar5 = (undefined4 *)((int)unaff_r4 + 0x21);
  *puVar5 = 0x11;
  *(undefined4 **)((int)unaff_r4 + 0x25) = puVar6;
  *(undefined4 **)((int)unaff_r4 + 0x29) = puVar5;
  *(undefined4 *)((int)unaff_r4 + 0x2d) = unaff_r5;
  *(undefined4 *)((int)unaff_r4 + 0x31) = unaff_r6;
  *puVar6 = 0x11;
  param_4[5] = unaff_r6;
  param_4[6] = (uint)puVar6 >> 0x11;
  param_4[7] = unaff_r5;
  uVar1 = uRam0c5336fc;
  if (SBORROW4((int)puVar5,0xbc)) {
    iVar3 = func_0x0c9d5b94(0x11,0x11,0x11,param_4 + 8,puVar5);
    if (iVar3 != 0) {
      func_0x0c130d74(6,uRam0c533760,uRam0c53375c,uRam0c533758);
      iVar3 = func_0x0c53330c(0x11,iVar3);
      if (-1 < iVar3) {
        iVar3 = func_0x0c130d74(6,uRam0c533764,uRam0c53375c,uRam0c533758);
      }
      return iVar3;
    }
    iVar3 = func_0x0c130d74(3,uRam0c533768,uRam0c53375c,uRam0c533758);
    return iVar3;
  }
  *puVar5 = unaff_r5;
  iVar3 = func_0x0c130d74(0x11,uVar1,0x11,param_4 + 8);
  return iVar3;
}

