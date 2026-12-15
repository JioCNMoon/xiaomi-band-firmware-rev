// heartrate_guidance_ok_click_cb @ 0xc3d3d01  (thumb)

/* WARNING: Possible PIC construction at 0x0c280942: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c280946) */
/* WARNING: Removing unreachable block (ram,0x0c28094c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * heartrate_guidance_ok_click_cb(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *extraout_r1;
  int *extraout_r2;
  undefined4 *puVar6;
  int extraout_r3;
  uint uVar7;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar8;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int *piVar9;
  int iVar10;
  int unaff_lr;
  
  uVar3 = _DAT_0c3d3d4c;
  uVar2 = _DAT_0c3d3d48;
  func_0x0c3d3b64(1,_DAT_0c3d3d50,_DAT_0c3d3d48,0x58,_DAT_0c3d3d4c,_DAT_0c3d3d48);
  piVar5 = (int *)func_0x0c3a094c(param_2);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)func_0x0c3d3c04(3,_DAT_0c3d3d58,uVar2,0x5b,uVar3,uVar2);
    return piVar5;
  }
  iVar8 = _DAT_0c3d3d54;
  iVar10 = extraout_r3_01;
  piVar9 = (int *)register0x00000054;
SUB_0c278508:
  piVar4 = piVar5;
  piVar9[-1] = unaff_lr;
  piVar9[-2] = (int)unaff_r7;
  piVar9[-3] = (int)unaff_r4;
  piVar9[-4] = iVar10;
  if ((piVar4[0xc] & 3U) != 0) {
    func_0x0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    func_0x0ca3dfe4(0x2cbe4fbc,0x102,0);
code_r0x0c2785c0:
    func_0x0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
    iVar10 = 0xc2785d5;
    piVar4 = (int *)func_0x0ca3dfe4(0x2cbe4fbc,0xdf,0);
    iVar8 = _LAB_0c2788c8;
    piVar9 = piVar9 + -4;
code_r0x0c2785d8:
    piVar9[-1] = iVar10;
    piVar9[-2] = iVar8;
    if ((~piVar4[0xc] & 1U) == 0) {
      if (-1 < piVar4[0xc] << 0x1e) {
        piVar4[0xb] = *(int *)(piVar4[1] + 0xec);
        *(int **)(piVar4[1] + 0xec) = piVar4;
        return piVar4;
      }
    }
    else {
      func_0x0ca3dfe4(0x2cbe4fbc,0x102,0);
    }
    func_0x0ca3dfe4(0x2cbe4fbc,0x103);
    piVar9[-3] = _LAB_0c278904;
    return (int *)0x7fffffff;
  }
  piVar4[0xc] = piVar4[0xc] | 1;
  piVar4[3] = iVar8;
  switch((char)piVar4[2]) {
  case '\x01':
    piVar5 = (int *)func_0x0c27eac0();
    break;
  case '\x02':
    piVar5 = (int *)func_0x0c27be68();
    break;
  case '\x03':
    piVar5 = (int *)func_0x0c27ab5c();
    break;
  case '\x04':
    iVar8 = piVar9[-3];
    piVar9[-1] = piVar9[-1];
    piVar9[-2] = piVar9[-2];
    piVar9[-3] = (int)unaff_r5;
    unaff_r7 = piVar9 + -4;
    *unaff_r7 = iVar8;
    iVar8 = func_0x0c278a10();
    if (iVar8 == 0) {
code_r0x0c280914:
      iVar8 = piVar4[0xd];
joined_r0x0c280916:
      if (iVar8 != 0) {
        return (int *)0x0;
      }
      iVar8 = piVar9[-2];
      iVar10 = piVar9[-1];
      goto code_r0x0c2785d8;
    }
    piVar5 = (int *)piVar4[0xd];
    if (piVar5 == (int *)0x0) {
      func_0x0ca3dfe4(uRam0c280964,0x7b);
code_r0x0c280956:
      func_0x0ca3dfe4(uRam0c280964,0x7c,0);
      sVar1 = *(short *)(extraout_r3_00 + (int)((uint)unaff_r7 >> 0x11));
      piVar9[-5] = 0xc280961;
      piVar9[-6] = (int)unaff_r7;
      piVar9[-7] = (int)sVar1;
      iVar8 = extraout_r1[1];
      iVar10 = extraout_r1[2];
      piVar9[-0xb] = *extraout_r1;
      piVar9[-10] = iVar8;
      piVar9[-9] = iVar10;
      iVar8 = extraout_r2[1];
      iVar10 = extraout_r2[2];
      *extraout_r1 = *extraout_r2;
      extraout_r1[1] = iVar8;
      extraout_r1[2] = iVar10;
      piVar4 = (int *)piVar9[-0xb];
      iVar8 = piVar9[-10];
      iVar10 = piVar9[-9];
      *extraout_r2 = (int)piVar4;
      extraout_r2[1] = iVar8;
      extraout_r2[2] = iVar10;
      extraout_r1[2] = (int)extraout_r2;
      piVar5 = (int *)*extraout_r2;
      if (piVar5 == extraout_r2) {
        *piVar5 = (int)extraout_r1;
        piVar5 = (int *)piVar5[1];
      }
      else {
        extraout_r2[1] = (int)extraout_r1;
      }
      if (piVar5 != (int *)0x0) {
        piVar5[2] = (int)extraout_r2;
      }
      if (*extraout_r1 != 0) {
        *(int **)(*extraout_r1 + 8) = extraout_r1;
      }
      if (extraout_r1[1] != 0) {
        *(int **)(extraout_r1[1] + 8) = extraout_r1;
      }
      puVar6 = (undefined4 *)extraout_r2[2];
      if (puVar6 == (undefined4 *)0x0) {
        *(int **)((uint)unaff_r7 >> 0x11) = extraout_r2;
        return piVar4;
      }
      if ((int *)*puVar6 == extraout_r1) {
        *puVar6 = extraout_r2;
      }
      else {
        puVar6[1] = extraout_r2;
      }
      return piVar4;
    }
    if (piVar4 != (int *)*piVar5) goto code_r0x0c280956;
    unaff_r5 = piVar5 + 8;
    iVar8 = func_0x0c278a10(unaff_r5);
    if (iVar8 == 0) {
      uVar7 = piVar4[0xc];
      if ((-1 < (int)(uVar7 << 0x1d)) ||
         (piVar4[0xc] = uVar7 & 0xfffffffb, -1 < (int)(uVar7 << 0x1c))) goto code_r0x0c280914;
      *(int *)(piVar4[1] + 4) = *(int *)(piVar4[1] + 4) + -1;
      iVar8 = piVar4[0xd];
      goto joined_r0x0c280916;
    }
    unaff_lr = 0xc280947;
    piVar5 = unaff_r5;
    iVar8 = iRam0c280960;
    iVar10 = extraout_r3;
    unaff_r4 = piVar4;
    piVar9 = unaff_r7;
    goto SUB_0c278508;
  default:
    goto LAB_0c2785ca;
  case '\x06':
    piVar5 = (int *)func_0x0c27bfcc();
    break;
  case '\a':
    piVar5 = (int *)func_0x0c27ed40();
    break;
  case '\b':
    piVar5 = (int *)func_0x0c2795ac();
    break;
  case '\t':
    piVar5 = (int *)func_0x0c27bd04();
    break;
  case '\n':
    piVar5 = (int *)func_0x0c280f10();
    break;
  case '\f':
    piVar5 = (int *)func_0x0c281098();
    break;
  case '\r':
    piVar5 = (int *)func_0x0c280eb0();
    break;
  case '\x0e':
    piVar5 = (int *)func_0x0c27dcf8();
    break;
  case '\x0f':
    piVar5 = (int *)func_0x0c27bafc();
    break;
  case '\x10':
    piVar5 = (int *)func_0x0c27cd48();
  }
  if ((~piVar4[0xc] & 1U) != 0) goto code_r0x0c2785b4;
  if (-1 < piVar4[0xc] << 0x1e) {
    piVar4[0xb] = *(int *)(piVar4[1] + 0xec);
    *(int **)(piVar4[1] + 0xec) = piVar4;
    return piVar5;
  }
  goto code_r0x0c2785c0;
}


