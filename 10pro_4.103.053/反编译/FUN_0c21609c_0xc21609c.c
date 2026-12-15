// FUN_0c21609c @ 0xc21609c  (thumb)

uint FUN_0c21609c(int param_1,undefined4 param_2,uint *param_3,uint param_4,uint *param_5,
                 uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar6 = param_6;
  if (param_4 < 0xfffffff5) {
    if (0xfffffff4 < param_6) {
      uVar3 = *param_5 + 1;
      *param_5 = uVar3;
      if (param_4 + 0xb < 0x12) goto LAB_0c2160c4;
      goto LAB_0c2160f8;
    }
    if (param_4 + 0xb < 0x12) goto LAB_0c21611c;
    uVar3 = param_6 + 0xb;
    uVar4 = param_4 + 0x7ff8000c;
    if (0x11 < uVar3) goto LAB_0c216172;
code_r0x0c216230:
    uVar4 = param_4 + 0x7ff8000c;
    if (uVar6 == 7) {
LAB_0c216172:
      param_6 = param_6 + 0x7ff8000c;
LAB_0c216180:
      iVar1 = FUN_0ca9d940(param_3,uVar4,param_5,param_6);
      if (iVar1 != 0) {
        iVar1 = FUN_0ca9d940(param_3,uVar4,param_3,uVar4);
        iVar2 = FUN_0ca9d940(param_5,param_6,param_5,param_6);
        bVar5 = iVar1 == 0;
        if (iVar2 != 0) {
          bVar5 = !bVar5;
        }
        return (uint)bVar5;
      }
      return (uint)(uVar4 == param_6 && param_3 == param_5);
    }
    if (uVar6 == 0) {
code_r0x0c216248:
      uVar7 = FUN_0ca9d338(param_5);
      param_6 = (uint)((ulonglong)uVar7 >> 0x20);
      param_5 = (uint *)uVar7;
      goto LAB_0c216180;
    }
LAB_0c2160f8:
    uVar6 = 0;
  }
  else {
    *param_3 = *param_3 + 1;
    if (param_6 < 0xfffffff5) {
LAB_0c21611c:
      if (0x11 < param_6 + 0xb) {
        uVar6 = 7;
      }
      uVar3 = param_4 + 7;
      switch(param_4) {
      case 0:
        uVar7 = FUN_0ca9d338(param_3);
        uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
        param_3 = (uint *)uVar7;
        if (uVar6 == 0) goto code_r0x0c216248;
        if (uVar6 != 7) {
          return param_4;
        }
        goto LAB_0c216172;
      case 1:
        if (uVar6 == 1) {
          return (uint)(param_3 == param_5);
        }
        return 0;
      case 2:
      case 3:
        return (uint)(param_4 == uVar6);
      case 7:
        goto code_r0x0c216230;
      default:
        if (param_4 < 0xfffffff5) {
          return 0;
        }
      case 0xfffffff9:
      case 0xffffffff:
LAB_0c2161d2:
        uVar6 = 0;
      }
    }
    else {
      *param_5 = *param_5 + 1;
LAB_0c2160c4:
      uVar3 = param_4 + 8;
      switch(param_4) {
      case 0:
        uVar7 = FUN_0ca9d338(param_3);
        uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
        param_3 = (uint *)uVar7;
        uVar4 = uVar3;
        if (param_6 != 0) {
          if (param_6 == 7) goto LAB_0c216172;
          goto LAB_0c2160f8;
        }
        goto code_r0x0c216248;
      case 2:
      case 3:
        uVar6 = (uint)(param_4 == param_6);
        goto LAB_0c2160fc;
      case 7:
        goto code_r0x0c216230;
      case 0xfffffff8:
        if (param_6 != 0xfffffff8) goto LAB_0c2161d2;
        uVar6 = (uint)(param_5 == param_3);
        break;
      case 0xfffffff9:
        if (param_6 != 0xfffffff9) goto LAB_0c2161d2;
        iVar1 = FUN_0c211a50(param_3,param_5);
        uVar6 = (uint)(iVar1 == 0);
        break;
      default:
        if (0xfffffff4 < param_4) goto LAB_0c2161d2;
        goto LAB_0c2160f8;
      case 0xffffffff:
        if (param_6 != 0xffffffff) goto LAB_0c2161d2;
        uVar6 = (uint)(param_3 == param_5);
      }
    }
    uVar3 = *param_3 - 1;
    *param_3 = uVar3;
    if ((int)uVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,param_3,param_4);
      uVar3 = extraout_r1;
    }
  }
LAB_0c2160fc:
  if ((0xfffffff4 < param_6) && (uVar4 = *param_5, *param_5 = uVar4 - 1, (int)(uVar4 - 1) < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,param_5,param_6);
    return uVar6;
  }
  return uVar6;
}


