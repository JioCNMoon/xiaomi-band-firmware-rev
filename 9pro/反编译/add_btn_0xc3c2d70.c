// add_btn @ 0xc3c2d70  (thumb)

void add_btn(int param_1)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int iStack_74;
  undefined *puStack_70;
  undefined4 uStack_68;
  undefined *puStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined2 uStack_34;
  
  if ((int)((uint)*(byte *)(param_1 + 199) << 0x1e) < 0) {
LAB_0c3c2e06:
    uVar7 = 0;
  }
  else if ((int)((uint)*(byte *)(param_1 + 199) << 0x1d) < 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x98);
LAB_0c3c2d8a:
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) {
      return;
    }
LAB_0c3c2d92:
    if (uVar7 == 0) goto LAB_0c3c2e06;
LAB_0c3c2eee:
    if (*(ushort *)(param_1 + 0x98) - 1 != uVar7) goto LAB_0c3c2ef8;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xc6);
    if (cVar2 == '\x02') {
      return;
    }
    if (cVar2 == '\0') {
      sVar3 = *(short *)(param_1 + 0xa4);
    }
    else {
      sVar3 = *(short *)(param_1 + 0xa2);
    }
    iVar6 = (int)sVar3;
    sVar3 = func_0x0c434ef0(param_1);
    for (uVar7 = 0; (int)uVar7 < (int)(uint)*(ushort *)(param_1 + 0x98); uVar7 = uVar7 + 1) {
      iVar5 = func_0x0c472324(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar7 * 0x14 + 8));
      sVar4 = func_0x0c472330(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar7 * 0x14 + 8));
      if ((iVar5 <= iVar6) && (iVar6 <= (short)(sVar4 + (short)iVar5 + sVar3))) break;
    }
    if (uVar7 == *(ushort *)(param_1 + 0x98)) {
      if (cVar2 != '\0') goto LAB_0c3c2e06;
      goto LAB_0c3c2d8a;
    }
    sVar3 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + uVar7 * 0x14);
    func_0x0c472330(*(undefined4 *)(*(int *)(param_1 + 0x94) + uVar7 * 0x14 + 8));
    uVar8 = func_0x0c486004();
    func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x9999999a,0x3fd99999);
    sVar4 = func_0x0c486638();
    if (cVar2 != '\0') {
      if (uVar7 == 0) goto LAB_0c3c2e06;
      if ((short)(sVar3 - sVar4) <= iVar6) goto LAB_0c3c2eee;
      uVar7 = uVar7 - 1;
      goto LAB_0c3c2d92;
    }
    if ((int)(*(ushort *)(param_1 + 0x98) - 1) <= (int)uVar7) goto LAB_0c3c2d92;
    if ((short)(sVar4 + sVar3) < iVar6) {
      uVar7 = uVar7 + 1;
      goto LAB_0c3c2eee;
    }
    if (uVar7 == 0) goto LAB_0c3c2e06;
LAB_0c3c2ef8:
    if (-1 < *(int *)(param_1 + 0x1c) << 0x13) goto LAB_0c3c2efe;
  }
  if (*(char *)(param_1 + 0xc6) == '\0') {
    sVar3 = *(short *)(param_1 + 0xa4);
  }
  else {
    sVar3 = *(short *)(param_1 + 0xa2);
  }
  *(undefined2 *)(param_1 + 0xb6) = 0x80;
  *(char *)(param_1 + 0xb5) = (char)uVar7;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  iVar6 = *(int *)(uVar7 * 0x14 + *(int *)(param_1 + 0x94) + 8);
  uVar1 = *(ushort *)(iVar6 + 0x16);
  iVar6 = (*(ushort *)(iVar6 + 0x1a) + 1) - (uint)uVar1;
  iVar6 = (int)(short)((uVar1 - *(short *)(param_1 + 0x16)) +
                      (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1));
  if (sVar3 != iVar6) {
    *(byte *)(param_1 + 199) = *(byte *)(param_1 + 199) | 8;
    func_0x0c1d9218(&iStack_74);
    puStack_70 = &UNK_0c44229d;
    uStack_68 = 0xc442d59;
    uStack_48 = 700;
    uStack_34 = 1;
    uStack_3c = 0;
    puStack_58 = &UNK_0c25831f;
    iStack_74 = param_1;
    iStack_54 = iVar6;
    iStack_50 = iVar6;
    iStack_4c = (int)sVar3;
    func_0x0c1dbb58(&iStack_74);
    return;
  }
LAB_0c3c2efe:
  cut_text(param_1);
  return;
}


