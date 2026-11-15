/* apply_brightness_now @ 0xc5eeaaa */

undefined4
apply_brightness_now(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int *piVar7;
  int *unaff_r7;
  bool bVar8;
  undefined1 auStack_ac [164];
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  if (unaff_r4 == (byte *)0x0) {
    register0x00000054 = (BADSPACEBASE *)auStack_ac;
code_r0x0c5eeb1e:
    unaff_r5 = (uint)*param_1;
    unaff_r7 = (int *)((int)register0x00000054 + 8);
    unaff_r4 = param_1;
    if ((unaff_r5 != 0x41) || (param_1[1] != 0x50)) goto code_r0x0c5eeb4a;
    bVar8 = param_1[2] == 0x50;
  }
  else {
    if (param_1 == (byte *)0x0) goto code_r0x0c5eeb1e;
    *unaff_r6 = param_3;
    unaff_r6[1] = unaff_r6;
    bVar8 = unaff_r4 == (byte *)0xb5;
    if (param_1 != (byte *)0x0) {
      func_0x0c5ed274(2,1);
      func_0x0c5ed2f0(uRam0c5eeadc);
      return 1;
    }
  }
  if (bVar8) {
    uVar2 = func_0x0c14ade8(param_1,param_2 + 4);
    func_0x0c5ed2f0(uRam0c5eec94,uVar2);
    return 1;
  }
code_r0x0c5eeb4a:
  iVar3 = func_0x0c130c9c(unaff_r4,uRam0c5eec98,7);
  uVar1 = uRam0c5eeccc;
  uVar2 = uRam0c5eecc8;
  if (iVar3 == 0) {
    uVar2 = func_0x0c14ae10();
    func_0x0c5ed2f0(uRam0c5eec94,uVar2);
    return 1;
  }
  if (((unaff_r5 == 0x53) && (unaff_r4[1] == 0x4d)) && (unaff_r4[2] == 0x54)) {
    iVar3 = piRam0c5eeca0[1];
    iVar5 = piRam0c5eeca0[2];
    iVar6 = piRam0c5eeca0[3];
    unaff_r7[2] = *piRam0c5eeca0;
    unaff_r7[3] = iVar3;
    unaff_r7[4] = iVar5;
    unaff_r7[5] = iVar6;
    iVar3 = piRam0c5eeca0[4];
    iVar5 = piRam0c5eeca0[5];
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[6] = iVar3;
    unaff_r7[7] = iVar5;
    iVar3 = 0;
    piVar7 = unaff_r7 + 2;
    do {
      iVar6 = *piVar7;
      iVar5 = func_0x0c5f9908(iVar6,0,unaff_r7,unaff_r7 + 1);
      if (iVar5 < 0) {
        puVar4 = (undefined4 *)func_0x0c124610();
        func_0x0c5ed2f0(uRam0c5eecb8,iVar3,*puVar4);
        return 1;
      }
      *(int *)((int)register0x00000054 + 4) = unaff_r7[1];
      *(int *)register0x00000054 = *unaff_r7;
      iVar3 = iVar3 + 1;
      func_0x0c130d74(6,uVar1,uVar2,iVar6);
      piVar7 = piVar7 + 1;
    } while (iVar3 != 6);
    *(undefined4 *)register0x00000054 = 0x40;
    iVar3 = func_0x0c5f9b60(uRam0c5eeca8,0,uRam0c5eeca4,unaff_r7 + 8);
    if (iVar3 < 0) {
      func_0x0c5ed2f0(uRam0c5eecbc);
    }
    else {
      func_0x0c4c89d4(unaff_r7 + 0x18,0,0x40);
      *(undefined4 *)register0x00000054 = 0x40;
      iVar3 = func_0x0c5f9b60(uRam0c5eeca8,0,uRam0c5eecac,unaff_r7 + 0x18);
      if (iVar3 < 0) {
        func_0x0c5ed2f0(uRam0c5eecc0);
      }
      else {
        iVar3 = func_0x0c12bd2c(unaff_r7 + 0x18);
        func_0x0c4c89d4(unaff_r7 + 0x18,0,0x40);
        *(undefined4 *)register0x00000054 = 0x40;
        iVar5 = func_0x0c5f9b60(uRam0c5eeca8,0,uRam0c5eecb0,unaff_r7 + 0x18);
        if (iVar5 < 0) {
          func_0x0c5ed2f0(uRam0c5eecc4);
        }
        else {
          iVar5 = func_0x0c12bd2c(unaff_r7 + 0x18);
          iVar6 = *unaff_r7;
          if ((iVar3 == iVar6) && (iVar5 == unaff_r7[1])) {
            func_0x0c5ed2f0(uRam0c5eec94,unaff_r7 + 8);
          }
          else {
            *(int *)register0x00000054 = iVar5;
            func_0x0c5ed2f0(uRam0c5eecb4,iVar6,iVar3);
          }
        }
      }
    }
  }
  else {
    func_0x0c5ed2f0(uRam0c5eec9c);
  }
  return 1;
}

