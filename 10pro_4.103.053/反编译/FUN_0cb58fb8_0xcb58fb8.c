// FUN_0cb58fb8 @ 0xcb58fb8  (thumb)

undefined1
FUN_0cb58fb8(uint param_1,int param_2,int param_3,short *param_4,short *param_5,ushort *param_6,
            short *param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  char cVar7;
  
  if (0x1f00 < (param_3 - 0x40U & 0xffff)) {
    return 5;
  }
  if ((0x3f < (param_1 & 0xffff)) && ((int)param_1 < 0x1f41)) {
    if (0x2260 < param_2) {
      return 5;
    }
    sVar4 = *param_4;
    if ((-1 < sVar4) && (sVar4 <= param_3)) {
      sVar1 = *param_5;
      if ((sVar1 < 0) || (param_3 + 0x2260 < (int)sVar1)) goto LAB_0cb58fe6;
      sVar3 = (short)param_2;
      if ((int)param_1 < 0) {
        if (param_2 < 0) {
          cVar7 = false;
          *param_6 = 0xffff;
        }
        else {
          *param_6 = (sVar4 + sVar3) - sVar1;
          cVar7 = true;
          *param_5 = sVar4 + sVar3;
        }
LAB_0cb59024:
        *param_7 = -1;
        if (param_2 < 0) {
          return (bool)cVar7;
        }
      }
      else {
        sVar6 = (short)param_1;
        sVar2 = sVar6 + sVar4;
        if (sVar2 < param_3) {
          cVar7 = -1 < param_2;
          if ((bool)cVar7) {
            *param_6 = (sVar4 + sVar3) - sVar1;
            *param_5 = sVar4 + sVar3;
          }
          else {
            *param_6 = 0xffff;
          }
          *param_4 = sVar2;
          goto LAB_0cb59024;
        }
        if (param_2 < 0) {
          sVar6 = -1;
          cVar7 = '\x02';
          uVar5 = sVar2 - sVar1;
          sVar4 = 0;
        }
        else if ((int)sVar2 < (int)(short)(sVar4 + sVar3)) {
          sVar6 = sVar3 - sVar6;
          uVar5 = sVar2 - sVar1;
          cVar7 = '\x04';
          sVar4 = sVar6;
        }
        else {
          uVar5 = (sVar4 + sVar3) - sVar1;
          sVar6 = sVar6 - sVar3;
          cVar7 = '\x03';
          sVar4 = 0;
        }
        *param_6 = uVar5;
        *param_7 = sVar6;
        *param_5 = sVar4;
        *param_4 = 0;
        if (param_2 < 0) {
          return cVar7;
        }
        if (cVar7 == '\x04') {
          uVar5 = *param_7 + *param_6;
          goto LAB_0cb590a4;
        }
      }
      uVar5 = *param_6;
LAB_0cb590a4:
      if (800 < uVar5) {
        return 5;
      }
      return cVar7;
    }
  }
  *param_4 = 0;
LAB_0cb58fe6:
  *param_5 = 0;
  return 5;
}


