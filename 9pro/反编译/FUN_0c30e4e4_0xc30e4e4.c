// FUN_0c30e4e4 @ 0xc30e4e4  (thumb)

undefined4 FUN_0c30e4e4(undefined4 *param_1,int param_2,ushort *param_3,int param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  bool bVar11;
  
  iVar7 = (int)(param_3 + 2) + (uint)param_3[1];
  sVar10 = *(short *)((int)param_1 + param_4 * 2 + 0xa6);
  uVar9 = (uint)*(ushort *)((int)param_1 + param_4 * 2 + 0x9c);
  uVar8 = (uint)*param_3 - (uint)param_3[1] & 0xffff;
  sVar3 = (short)(param_3 + 2);
  if (param_4 == 3) {
    uVar6 = 0;
    iVar4 = 1;
    iVar5 = (uint)(uVar8 <= uVar9) << 1;
    while ((sVar10 != 0 && (uVar8 != 0))) {
      if (uVar8 <= uVar9) {
        uVar9 = uVar8;
      }
      *(undefined1 *)(iVar7 + -5) = 5;
      *(byte *)(iVar7 + -3) =
           (byte)((ushort)*(undefined2 *)(param_2 + 8) >> 8) | (byte)((uint)(iVar5 << 0xc) >> 8) |
           (byte)((uint)(iVar4 << 0xe) >> 8);
      uVar1 = *(undefined2 *)(param_2 + 8);
      *(char *)(iVar7 + -2) = (char)uVar9;
      *(char *)(iVar7 + -4) = (char)uVar1;
      *(char *)(iVar7 + -1) = (char)(uVar9 >> 8);
      (**(code **)(param_1[1] + 0xc))(*param_1,iVar7 + -5);
      uVar8 = uVar8 - uVar9 & 0xffff;
      sVar10 = sVar10 + -1;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      if (uVar9 < uVar8) {
        iVar5 = 1;
      }
      else {
        iVar5 = 3;
      }
      uVar6 = 1;
      iVar4 = 0;
      iVar7 = iVar7 + uVar9;
    }
    uVar2 = (short)iVar7 - (sVar3 + param_3[1]);
    FUN_0c46a684(param_3,(int)(short)uVar2);
    uVar9 = param_1[0x1f];
    uVar8 = (uint)uVar2;
    bVar11 = CARRY4(uVar8,uVar9);
    iVar7 = uVar8 + uVar9;
    if (bVar11) {
      uVar9 = param_1[0x20] + 1;
    }
    param_1[0x1f] = iVar7;
    if (bVar11) {
      param_1[0x20] = uVar9;
    }
    *(short *)(param_1 + 0x2b) = sVar10;
  }
  else {
    if ((char)param_3[4] == -1) {
      iVar4 = 1;
    }
    else if (*(char *)(param_2 + 0xc) == '\x01') {
      if ((int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x19) < 0) {
        iVar4 = (uint)((char)param_3[4] == '\x02') * 2;
      }
      else {
        iVar4 = 2;
      }
    }
    else if (*(char *)(param_2 + 0xc) == -0x3e) {
      iVar4 = 0;
    }
    else {
      iVar4 = 3;
    }
    uVar6 = 0;
    for (; (sVar10 != 0 && (uVar8 != 0)); uVar8 = uVar8 - uVar9 & 0xffff) {
      if (uVar8 <= uVar9) {
        uVar9 = uVar8;
      }
      *(undefined1 *)(iVar7 + -5) = 2;
      *(byte *)(iVar7 + -3) =
           (byte)((ushort)*(undefined2 *)(param_2 + 8) >> 8) | (byte)((uint)(iVar4 << 0xc) >> 8);
      uVar1 = *(undefined2 *)(param_2 + 8);
      *(char *)(iVar7 + -2) = (char)uVar9;
      *(char *)(iVar7 + -4) = (char)uVar1;
      *(char *)(iVar7 + -1) = (char)(uVar9 >> 8);
      (**(code **)(param_1[1] + 0xc))(*param_1,iVar7 + -5,uVar9 + 5);
      iVar4 = 1;
      *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      uVar6 = 1;
      sVar10 = sVar10 + -1;
      iVar7 = iVar7 + uVar9;
    }
    uVar2 = (short)iVar7 - (sVar3 + param_3[1]);
    FUN_0c46a684(param_3,(int)(short)uVar2);
    uVar9 = param_1[0x1f];
    uVar8 = (uint)uVar2;
    iVar7 = uVar8 + uVar9;
    param_1[0x1f] = iVar7;
    if (CARRY4(uVar8,uVar9)) {
      iVar7 = param_1[0x20] + 1;
    }
    if (CARRY4(uVar8,uVar9)) {
      param_1[0x20] = iVar7;
    }
    *(short *)((int)param_1 + param_4 * 2 + 0xa6) = sVar10;
    if (*(char *)(param_2 + 0xc) == '\x01') {
      *(undefined1 *)(param_2 + 0x2f) = 1;
    }
  }
  return uVar6;
}


