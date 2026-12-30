// FUN_0c9ddeb8 @ 0xc9ddeb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c9ddeb8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;
  uint uStack_58;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_2c;
  
  uStack_80 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_80,auStack_70);
  uStack_78 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_78,&iStack_44);
  uVar3 = iStack_3c * 0xe10 + (0x17 - iStack_68) * 0xe10 + (0x3b - iStack_6c) * 0x3c +
          iStack_40 * 0x3c + iStack_44;
  bVar7 = (uint)uStack_78 < uVar3;
  uStack_78._0_4_ = (uint)uStack_78 - uVar3;
  uStack_78._4_4_ = (uStack_78._4_4_ - ((int)uVar3 >> 0x1f)) - (uint)bVar7;
  FUN_0c1349ac(&uStack_78,&iStack_44);
  cVar1 = *(char *)(param_1 + 0x22);
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\x02') {
      FUN_0c130d20(6,0x2ccb657c,0x2ccb6200,0x2cdc0158,*param_1,param_1 + 1);
    }
    else if ((int)(uint)((uint)uStack_80 < (uint)param_1[0x42]) <= uStack_80._4_4_) {
      return (uint)(uStack_80._4_4_ < (int)(uint)((uint)uStack_80 < (uint)param_1[0x43]));
    }
    return 0;
  }
  iVar2 = param_1[0x24] + param_1[0x25] * 0x3c;
  iVar6 = param_1[0x2f] + param_1[0x30] * 0x3c;
  iVar5 = iStack_6c + iStack_68 * 0x3c;
  if (iVar2 < iVar6) {
    if (iVar5 < iVar2) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(iVar5 < iVar6);
    }
    if (cVar1 == '\x04') {
LAB_0c9de004:
      uVar4 = FUN_0c980b94(auStack_70);
      return uVar3 & uVar4;
    }
    if (cVar1 == '\x05') {
LAB_0c9ddfec:
      uVar4 = FUN_0c980cac(auStack_70);
      return uVar3 & uVar4;
    }
    if (cVar1 != '\x03') {
      return uVar3;
    }
    uVar4 = (uint)*(byte *)((int)param_1 + 0x89);
code_r0x0c9ddf82:
    uVar3 = uVar3 & (int)uVar4 >> (uStack_58 & 0xff) & 1U;
  }
  else {
    switch(cVar1) {
    case '\x02':
      if (iVar5 < iVar2) {
        if (iVar6 <= iVar5) {
          return 0;
        }
        FUN_0c130d20(6,_FUN_0c9de0d8,0x2ccb6200,0x2cdc0158,*param_1,param_1 + 1);
      }
      break;
    case '\x03':
      uVar4 = (uint)*(byte *)((int)param_1 + 0x89);
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto code_r0x0c9ddf82;
      }
      if (-1 < ((int)uVar4 >> (uStack_2c & 0xff)) << 0x1f) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb663c,0x2ccb6200,0x2cdc0158,*param_1,param_1 + 1);
      break;
    case '\x04':
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto LAB_0c9de004;
      }
      iVar2 = FUN_0c980b94(&iStack_44);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb65bc,0x2ccb6200,0x2cdc0158,*param_1,param_1 + 1);
      break;
    case '\x05':
      if (iVar2 <= iVar5) {
        uVar3 = 1;
        goto LAB_0c9ddfec;
      }
      iVar2 = FUN_0c980cac(&iStack_44);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar6 <= iVar5) {
        return 0;
      }
      FUN_0c130d20(6,0x2ccb65fc,0x2ccb6200,0x2cdc0158,*param_1,param_1 + 1);
      break;
    default:
      return (uint)(iVar2 <= iVar5);
    }
    uVar3 = 1;
  }
  return uVar3;
}


