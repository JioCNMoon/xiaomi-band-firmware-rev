// FUN_0caaa268 @ 0xcaaa268  (thumb)

undefined4 FUN_0caaa268(undefined4 *param_1,ushort *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  byte abStack_1c [12];
  
  switch((byte)param_2[1] & 0xf) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar6 = 0;
    break;
  case 4:
    uVar6 = 5;
    break;
  case 5:
    uVar6 = 1;
    break;
  case 6:
  case 7:
  case 8:
  case 10:
    uVar6 = 2;
    break;
  default:
    iVar7 = param_1[4];
    if (iVar7 == 0) {
      iVar7 = 0x2cd059b4;
    }
    param_1[4] = iVar7;
    return 0;
  }
  pcVar8 = (code *)*param_1;
  uVar1 = (uint)*param_2 << 3;
  uVar6 = uVar6 | uVar1;
  uVar4 = param_1[3];
  abStack_1c[0] = (byte)uVar6;
  if (uVar6 < 0x80) {
    if (pcVar8 != (code *)0x0) {
      if ((uVar4 == 0xffffffff) || ((uint)param_1[2] < uVar4 + 1)) goto code_r0x0caaa31c;
      iVar7 = (*pcVar8)(param_1,abStack_1c,1);
      if (iVar7 == 0) goto code_r0x0caaa346;
      uVar4 = param_1[3];
    }
    uVar3 = 1;
    param_1[3] = uVar4 + 1;
  }
  else {
    abStack_1c[0] = abStack_1c[0] | 0x80;
    bVar2 = (byte)((uVar6 << 0x11) >> 0x18);
    abStack_1c[1] = bVar2 | 0x80;
    bVar5 = (byte)(uVar1 >> 0xe);
    if (uVar1 >> 0xe == 0) {
      iVar7 = 1;
      uVar6 = 2;
    }
    else {
      iVar7 = 2;
      uVar6 = 3;
      abStack_1c[2] = bVar5 | 0x80;
      bVar2 = bVar5;
    }
    abStack_1c[iVar7] = bVar2;
    if (pcVar8 == (code *)0x0) {
code_r0x0caaa2e2:
      param_1[3] = uVar4 + uVar6;
      return 1;
    }
    if ((CARRY4(uVar6,uVar4)) || ((uint)param_1[2] < uVar6 + uVar4)) {
code_r0x0caaa31c:
      iVar7 = param_1[4];
      if (iVar7 == 0) {
        iVar7 = 0x2cd05a48;
      }
    }
    else {
      iVar7 = (*pcVar8)(param_1,abStack_1c,uVar6);
      if (iVar7 != 0) {
        uVar4 = param_1[3];
        goto code_r0x0caaa2e2;
      }
code_r0x0caaa346:
      iVar7 = param_1[4];
      if (iVar7 == 0) {
        iVar7 = 0x2cd0589c;
      }
    }
    uVar3 = 0;
    param_1[4] = iVar7;
  }
  return uVar3;
}


