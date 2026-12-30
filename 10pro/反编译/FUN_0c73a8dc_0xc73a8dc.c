// FUN_0c73a8dc @ 0xc73a8dc  (thumb)

undefined4 FUN_0c73a8dc(undefined4 *param_1,int param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  
  sVar9 = *(short *)((int)param_1 + param_4 * 2 + 0xa6);
  uVar7 = (uint)*(ushort *)((int)param_1 + param_4 * 2 + 0x9c);
  iVar6 = (uint)param_3[1] + (int)(param_3 + 2);
  uVar8 = (uint)*param_3 - (uint)param_3[1] & 0xffff;
  sVar2 = (short)(param_3 + 2);
  if (param_4 != 3) {
    if ((char)param_3[4] == -1) {
      iVar5 = 1;
    }
    else if (*(char *)(param_2 + 0xc) == '\x01') {
      if ((int)((uint)*(byte *)((int)param_1 + 0xf7) << 0x19) < 0) {
        iVar5 = (uint)((char)param_3[4] == '\x02') << 1;
      }
      else {
        iVar5 = 2;
      }
    }
    else if (*(char *)(param_2 + 0xc) == -0x3e) {
      iVar5 = 0;
    }
    else {
      iVar5 = 3;
    }
    if ((sVar9 == 0) || (uVar8 == 0)) {
      FUN_0c72b008(param_3,0);
      uVar3 = 0;
    }
    else {
      do {
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        *(undefined1 *)(iVar6 + -5) = 2;
        *(byte *)(iVar6 + -3) =
             (byte)((ushort)*(undefined2 *)(param_2 + 8) >> 8) | (byte)((uint)(iVar5 << 0xc) >> 8);
        *(char *)(iVar6 + -4) = (char)*(undefined2 *)(param_2 + 8);
        *(char *)(iVar6 + -1) = (char)(uVar7 >> 8);
        *(char *)(iVar6 + -2) = (char)uVar7;
        FUN_0c731984(0x2cc94f84,iVar6 + -5);
        (**(code **)(param_1[1] + 0xc))(*param_1,iVar6 + -5,uVar7 + 5);
        sVar9 = sVar9 + -1;
        uVar8 = uVar8 - uVar7 & 0xffff;
        iVar6 = iVar6 + uVar7;
        *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
      } while ((sVar9 != 0) && (iVar5 = 1, uVar8 != 0));
      uVar1 = (short)iVar6 - (param_3[1] + sVar2);
      FUN_0c72b008(param_3,(int)(short)uVar1);
      uVar7 = param_1[0x1f];
      param_1[0x1f] = uVar1 + uVar7;
      if (CARRY4((uint)uVar1,uVar7)) {
        param_1[0x20] = param_1[0x20] + 1;
      }
      uVar3 = 1;
    }
    *(short *)((int)param_1 + param_4 * 2 + 0xa6) = sVar9;
    if (*(char *)(param_2 + 0xc) == '\x01') {
      *(undefined1 *)(param_2 + 0x2f) = 1;
    }
    return uVar3;
  }
  iVar5 = (uint)(uVar8 <= uVar7) << 1;
  if ((sVar9 != 0) && (uVar8 != 0)) {
    iVar4 = 1;
LAB_0c73aa22:
    if (uVar8 <= uVar7) {
      uVar7 = uVar8;
    }
    *(undefined1 *)(iVar6 + -5) = 5;
    *(byte *)(iVar6 + -3) =
         (byte)((ushort)*(undefined2 *)(param_2 + 8) >> 8) | (byte)((uint)(iVar4 << 0xe) >> 8) |
         (byte)((uint)(iVar5 << 0xc) >> 8);
    *(char *)(iVar6 + -4) = (char)*(undefined2 *)(param_2 + 8);
    *(char *)(iVar6 + -1) = (char)(uVar7 >> 8);
    *(char *)(iVar6 + -2) = (char)uVar7;
    FUN_0c731984(0x2cc94f84,iVar6 + -5);
    (**(code **)(param_1[1] + 0xc))(*param_1,iVar6 + -5,uVar7 + 5);
    uVar8 = uVar8 - uVar7 & 0xffff;
    sVar9 = sVar9 + -1;
    iVar6 = iVar6 + uVar7;
    *(short *)(param_2 + 0x10) = *(short *)(param_2 + 0x10) + 1;
    if (uVar7 < uVar8) {
      if (sVar9 == 0) goto LAB_0c73aad8;
      iVar5 = 1;
    }
    else {
      if (sVar9 == 0) {
LAB_0c73aad8:
        sVar9 = 0;
LAB_0c73aaa0:
        uVar1 = (short)iVar6 - (sVar2 + param_3[1]);
        FUN_0c72b008(param_3,(int)(short)uVar1);
        uVar7 = param_1[0x1f];
        param_1[0x1f] = uVar1 + uVar7;
        if (CARRY4((uint)uVar1,uVar7)) {
          param_1[0x20] = param_1[0x20] + 1;
        }
        uVar3 = 1;
        goto LAB_0c73aacc;
      }
      if (uVar8 == 0) goto LAB_0c73aaa0;
      iVar5 = 3;
    }
    iVar4 = 0;
    goto LAB_0c73aa22;
  }
  FUN_0c72b008(param_3,0);
  uVar3 = 0;
LAB_0c73aacc:
  *(short *)(param_1 + 0x2b) = sVar9;
  return uVar3;
}


