// FUN_0c2159bc @ 0xc2159bc  (thumb)

uint FUN_0c2159bc(int param_1,undefined4 param_2,uint *param_3,uint param_4,uint *param_5,
                 uint param_6,char param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar3 = param_6 + 0xb;
  if (0x11 < param_4 + 0xb) {
    param_4 = param_4 + 0x7ff8000c;
    if (0x11 < uVar3) {
      param_6 = param_6 + 0x7ff8000c;
      goto LAB_0c215aa0;
    }
    uVar4 = uVar3;
    if (param_6 == 0) goto LAB_0c215a96;
    goto LAB_0c215a48;
  }
  uVar4 = param_4 + 8;
  if (0x11 < uVar3) {
    switch(param_4) {
    case 0:
      uVar7 = FUN_0ca9d338(param_3);
      param_4 = (uint)((ulonglong)uVar7 >> 0x20);
      param_3 = (uint *)uVar7;
      param_6 = param_6 + 0x7ff8000c;
      goto LAB_0c215aa0;
    case 1:
      goto LAB_0c215a48;
    case 2:
    case 3:
      return 0;
    default:
      if (param_4 < 0xfffffff5) {
        return 0;
      }
    case 0xfffffff8:
    case 0xfffffff9:
    case 0xffffffff:
LAB_0c215a10:
      uVar3 = 0;
    }
    goto code_r0x0c215a12;
  }
  switch(param_4) {
  case 0:
    uVar7 = FUN_0ca9d338(param_3);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    param_3 = (uint *)uVar7;
    uVar3 = param_4;
    param_4 = uVar4;
    if (param_6 != 0) goto LAB_0c215a1c;
LAB_0c215a96:
    uVar7 = FUN_0ca9d338(param_5);
    param_6 = (uint)((ulonglong)uVar7 >> 0x20);
    param_5 = (uint *)uVar7;
LAB_0c215aa0:
    if (param_7 == '\0') {
      uVar3 = FUN_0ca9d8dc();
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    iVar1 = FUN_0ca9d940(param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      iVar1 = FUN_0ca9d940(param_3,param_4,param_3,param_4);
      iVar2 = FUN_0ca9d940(param_5,param_6,param_5,param_6);
      bVar6 = iVar1 == 0;
      if (iVar2 != 0) {
        bVar6 = !bVar6;
      }
      return (uint)bVar6;
    }
    if (param_7 != '\x02') {
      return (uint)(param_4 == param_6 && param_3 == param_5);
    }
    iVar1 = FUN_0ca9d8dc(param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      return 1;
    }
    return 0;
  case 1:
    if (param_6 == 1) {
      return (uint)(param_3 == param_5);
    }
LAB_0c215a48:
    uVar3 = 0;
    goto LAB_0c215a1c;
  case 2:
  case 3:
    uVar3 = (uint)(param_4 == param_6);
    goto LAB_0c215a1c;
  case 0xfffffff8:
    if (param_6 != 0xfffffff8) goto LAB_0c215a10;
    break;
  case 0xfffffff9:
    if (param_6 != 0xfffffff9) goto LAB_0c215a10;
    iVar1 = FUN_0c211a50(param_3,param_5);
    uVar3 = (uint)(iVar1 == 0);
    goto code_r0x0c215a12;
  default:
    if (0xfffffff4 < param_4) goto LAB_0c215a10;
    goto LAB_0c215a48;
  case 0xffffffff:
    if (param_6 != 0xffffffff) goto LAB_0c215a10;
  }
  uVar3 = (uint)(param_3 == param_5);
code_r0x0c215a12:
  uVar4 = *param_3 - 1;
  *param_3 = uVar4;
  if ((int)uVar4 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,param_3,param_4);
    uVar4 = extraout_r1;
  }
LAB_0c215a1c:
  if ((0xfffffff4 < param_6) && (uVar5 = *param_5, *param_5 = uVar5 - 1, (int)(uVar5 - 1) < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,param_5,param_6);
    return uVar3;
  }
  return uVar3;
}


