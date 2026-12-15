// FUN_0c8f42ac @ 0xc8f42ac  (thumb)

uint FUN_0c8f42ac(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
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
  
  uStack_80 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_80,auStack_70);
  uStack_78 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_78,&iStack_44);
  uVar5 = iStack_3c * 0xe10 + (0x17 - iStack_68) * 0xe10 + (0x3b - iStack_6c) * 0x3c +
          iStack_40 * 0x3c + iStack_44;
  bVar9 = (uint)uStack_78 < uVar5;
  uStack_78._0_4_ = (uint)uStack_78 - uVar5;
  uStack_78._4_4_ = (uStack_78._4_4_ - ((int)uVar5 >> 0x1f)) - (uint)bVar9;
  FUN_0ca52f8c(&uStack_78,&iStack_44);
  cVar1 = *(char *)(param_1 + 0x22);
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x44) == '\x02') {
      FUN_0ca4ef40(6,0,0x2ccd365c,0x2ccd3170,0x2ce03e08,0x2ccd3274,*param_1,param_1 + 1);
    }
    else if ((int)(uint)((uint)uStack_80 < (uint)param_1[0x42]) <= uStack_80._4_4_) {
      return (uint)(uStack_80._4_4_ < (int)(uint)((uint)uStack_80 < (uint)param_1[0x43]));
    }
    return 0;
  }
  iVar2 = param_1[0x24] + param_1[0x25] * 0x3c;
  iVar8 = param_1[0x2f] + param_1[0x30] * 0x3c;
  iVar7 = iStack_6c + iStack_68 * 0x3c;
  if (iVar8 <= iVar2) {
    switch(cVar1) {
    case '\x02':
      if (iVar2 <= iVar7) {
        return 1;
      }
      if (iVar8 <= iVar7) {
        return 0;
      }
      uVar3 = *param_1;
      uVar4 = 0x2ccd3770;
      break;
    case '\x03':
      uVar6 = (uint)*(byte *)((int)param_1 + 0x89);
      if (iVar2 <= iVar7) {
        uVar5 = 1;
        goto code_r0x0c8f4376;
      }
      if (-1 < ((int)uVar6 >> (uStack_2c & 0xff)) << 0x1f) {
        return 0;
      }
      if (iVar8 <= iVar7) {
        return 0;
      }
      uVar4 = 0x2ccd3728;
      uVar3 = *param_1;
      break;
    case '\x04':
      if (iVar2 <= iVar7) {
        uVar5 = 1;
        goto LAB_0c8f43f8;
      }
      iVar2 = FUN_0c8edd04(&iStack_44);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar8 <= iVar7) {
        return 0;
      }
      uVar3 = *param_1;
      uVar4 = 0x2ccd36a0;
      break;
    case '\x05':
      if (iVar2 <= iVar7) {
        uVar5 = 1;
LAB_0c8f43e0:
        uVar6 = FUN_0c8ede1c(auStack_70);
        return uVar5 & uVar6;
      }
      iVar2 = FUN_0c8ede1c(&iStack_44);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar8 <= iVar7) {
        return 0;
      }
      uVar3 = *param_1;
      uVar4 = 0x2ccd36e4;
      break;
    default:
      return (uint)(iVar2 <= iVar7);
    }
    FUN_0ca4ef40(6,0,uVar4,0x2ccd3170,0x2ce03e08,0x2ccd3274,uVar3,param_1 + 1);
    return 1;
  }
  if (iVar7 < iVar2) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)(iVar7 < iVar8);
  }
  if (cVar1 == '\x04') {
LAB_0c8f43f8:
    uVar6 = FUN_0c8edd04(auStack_70);
    return uVar5 & uVar6;
  }
  if (cVar1 == '\x05') goto LAB_0c8f43e0;
  if (cVar1 != '\x03') {
    return uVar5;
  }
  uVar6 = (uint)*(byte *)((int)param_1 + 0x89);
code_r0x0c8f4376:
  return uVar5 & (int)uVar6 >> (uStack_58 & 0xff) & 1U;
}


