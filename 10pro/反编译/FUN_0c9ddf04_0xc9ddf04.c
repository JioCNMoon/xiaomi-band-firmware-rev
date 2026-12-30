// FUN_0c9ddf04 @ 0xc9ddf04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c9ddf04(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  uint *unaff_r7;
  
  uVar4 = param_2 * unaff_r7[0x11] + param_2 * param_3 + param_4 + unaff_r7[0x10] * 0x3c +
          unaff_r7[0xf];
  uVar3 = unaff_r7[2];
  unaff_r7[2] = uVar3 - uVar4;
  unaff_r7[3] = (unaff_r7[3] - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
  FUN_0c1349ac(unaff_r7 + 2,unaff_r7 + 0xf);
  cVar1 = *(char *)(unaff_r4 + 0x88);
  if (cVar1 == '\x01') {
    if (*(char *)(unaff_r4 + 0x110) == '\x02') {
      FUN_0c130d20(6,0x2ccb657c,0x2ccb6200,0x2cdc0158);
    }
    else if ((int)(uint)(*unaff_r7 < *(uint *)(unaff_r4 + 0x108)) <= (int)unaff_r7[1]) {
      return (uint)((int)unaff_r7[1] < (int)(uint)(*unaff_r7 < *(uint *)(unaff_r4 + 0x10c)));
    }
    return 0;
  }
  iVar2 = *(int *)(unaff_r4 + 0x90) + *(int *)(unaff_r4 + 0x94) * 0x3c;
  iVar6 = *(int *)(unaff_r4 + 0xbc) + *(int *)(unaff_r4 + 0xc0) * 0x3c;
  iVar5 = unaff_r7[5] + unaff_r7[6] * 0x3c;
  if (iVar2 < iVar6) {
    if (iVar5 < iVar2) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(iVar5 < iVar6);
    }
    if (cVar1 == '\x04') {
LAB_0c9de004:
      uVar4 = FUN_0c980b94(unaff_r7 + 4);
      return uVar3 & uVar4;
    }
    if (cVar1 == '\x05') {
LAB_0c9ddfec:
      uVar4 = FUN_0c980cac(unaff_r7 + 4);
      return uVar3 & uVar4;
    }
    if (cVar1 != '\x03') {
      return uVar3;
    }
    uVar4 = (uint)*(byte *)(unaff_r4 + 0x89);
code_r0x0c9ddf82:
    uVar3 = uVar3 & (int)uVar4 >> (unaff_r7[10] & 0xff) & 1U;
  }
  else {
    switch(cVar1) {
    case '\x02':
      if (iVar5 < iVar2) {
        if (iVar6 <= iVar5) {
          return 0;
        }
        FUN_0c130d20(6,_FUN_0c9de0d8,0x2ccb6200,0x2cdc0158);
      }
      break;
    case '\x03':
      uVar4 = (uint)*(byte *)(unaff_r4 + 0x89);
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto code_r0x0c9ddf82;
      }
      if (-1 < ((int)uVar4 >> (unaff_r7[0x15] & 0xff)) << 0x1f) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb663c,0x2ccb6200,0x2cdc0158);
      break;
    case '\x04':
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto LAB_0c9de004;
      }
      iVar2 = FUN_0c980b94(unaff_r7 + 0xf);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb65bc,0x2ccb6200,0x2cdc0158);
      break;
    case '\x05':
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto LAB_0c9ddfec;
      }
      iVar2 = FUN_0c980cac(unaff_r7 + 0xf);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb65fc,0x2ccb6200,0x2cdc0158);
      break;
    default:
      return (uint)(iVar2 <= iVar5);
    }
    uVar3 = 1;
  }
  return uVar3;
}


