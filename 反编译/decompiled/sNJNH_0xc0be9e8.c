/* sNJNH @ 0xc0be9e8 */

void sNJNH(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  iVar6 = unaff_r4 * 2;
  do {
    param_2 = param_2 + param_4;
    param_4 = (int)((longlong)in_r12 * (longlong)(param_1 * param_4) >> 0x25) -
              (param_1 * param_4 >> 0x1f);
  } while (param_4 != 0);
  uVar7 = (unaff_r6 - (param_2 + *(int *)(unaff_r5 + 0x20))) / unaff_r9;
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  if (*(int *)(iVar6 + 0x34) <= (int)uVar7) {
    uVar7 = *(int *)(iVar6 + 0x34) - 1;
  }
  uVar8 = (uint)(short)uVar7;
  if (-1 < (int)uVar8) {
    uVar3 = *(uint *)(iVar6 + 0x34);
    if (((int)((uint)*(byte *)(iVar6 + 0x44) << 0x1f) < 0) &&
       (uVar4 = uVar3 / *(uint *)(iVar6 + 0x40), uVar8 < uVar4)) {
      iVar5 = uVar4 * (*(uint *)(iVar6 + 0x38) / uVar4);
      uVar2 = *(uint *)(iVar6 + 0x38) - iVar5;
      uVar1 = (short)uVar2 - (short)uVar7;
      uVar7 = (uint)uVar1;
      if ((short)uVar1 < 1) {
        uVar7 = -(int)(short)uVar1;
      }
      if (uVar4 >> 1 < uVar7) {
        if (uVar8 < uVar2) {
          uVar8 = uVar8 + uVar4;
        }
        else {
          uVar8 = uVar8 - uVar4;
        }
      }
      uVar8 = iVar5 + uVar8;
    }
    if (uVar3 <= uVar8) {
      uVar8 = uVar3 - 1;
    }
    *(uint *)(iVar6 + 0x38) = uVar8;
    *(uint *)(iVar6 + 0x3c) = uVar8;
    func_0x0c0be0f4(iVar6,1);
  }
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar6 + 0x38);
  func_0x0c0c7e24(iVar6,0x1e);
  return;
}

