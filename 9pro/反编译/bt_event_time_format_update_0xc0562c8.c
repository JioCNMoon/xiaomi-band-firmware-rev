// bt_event_time_format_update @ 0xc0562c8  (thumb)

void bt_event_time_format_update(uint *param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puStack_3c;
  undefined2 *puStack_38;
  
  iVar2 = iRam200b4998;
  uVar4 = *param_1;
  if (uVar4 < 9) {
    switch(uVar4) {
    case 1:
      iVar9 = 5;
      break;
    case 2:
      iVar9 = 0;
      break;
    default:
      goto LAB_0c056378;
    case 4:
      iVar9 = 2;
      break;
    case 8:
      iVar9 = 3;
    }
  }
  else if (uVar4 == 0x40) {
    iVar9 = 1;
  }
  else {
    if (uVar4 != 0x1000) {
      return;
    }
    iVar9 = 4;
  }
  if (*(char *)(iVar9 * 0x38 + iRam200b4998 + 0x35) != '\0') {
    bVar1 = *(byte *)(iRam200b4998 + iVar9 + 0x1e7a);
    uVar4 = (uint)bVar1;
    if (uVar4 < 0x28) {
      uVar10 = 0;
      uVar5 = (uint)*(byte *)(param_1[1] + 8);
      if (1 < uVar5) {
        uVar5 = 2;
      }
      iVar6 = iVar9 * 0x3c0;
      puStack_38 = (undefined2 *)(iRam200b4998 + iVar6 + 0x1ba + uVar4 * 0x18);
      puStack_3c = (undefined4 *)(iRam200b4998 + iVar6 + 0x1ac + uVar4 * 0x18);
      iVar6 = iRam200b4998 + uVar4 * 0x18 + iVar6;
      uVar4 = 0;
      for (; (uVar10 & 0xff) < uVar5; uVar10 = uVar10 + 1) {
        uVar7 = *(undefined4 *)(param_1[5] + uVar10 * 4);
        uVar8 = *(uint *)(param_1[9] + uVar10 * 4);
        uVar11 = uVar8 & 0xf;
        if (0xb < uVar11) {
          uVar11 = 0xc;
        }
        uVar12 = func_0x0c485fe4((uVar8 << 0x10) >> 0x18);
        uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40690000);
        uVar12 = func_0x0c48632c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x406fe000);
        uVar13 = func_0x0c485fe4((uVar8 << 8) >> 0x18);
        uVar13 = func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40690000);
        uVar13 = func_0x0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x406fe000);
        func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
        fVar3 = (float)func_0x0c4866c8();
        if (iVar9 == 3) {
          uVar8 = (uint)(0.0 < fVar3) * (int)fVar3;
        }
        else {
          uVar12 = func_0x0c486028();
          func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
          uVar8 = func_0x0c486688();
        }
        puStack_38 = puStack_38 + 1;
        *puStack_38 = *(undefined2 *)(uVar11 * 2 + 0x2c5dea78);
        puStack_3c = puStack_3c + 1;
        *puStack_3c = uVar7;
        *(uint *)(iVar6 + 0x1b8) = uVar8 * 1000;
        uVar11 = uVar4;
        if ((iVar9 - 1U < 2) && (uVar11 = uVar8, (uVar10 & 0xff) != 0)) {
          uVar11 = uVar4 | uVar8 << 0x10;
          *(uint *)(iVar6 + 0x1b8) = uVar11;
        }
        uVar4 = uVar11;
      }
      *(byte *)(iVar2 + iVar9 + 0x1e7a) = bVar1 + 1;
    }
  }
LAB_0c056378:
  return;
}


