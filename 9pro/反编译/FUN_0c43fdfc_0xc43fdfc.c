// FUN_0c43fdfc @ 0xc43fdfc  (thumb)

void FUN_0c43fdfc(int param_1,uint param_2,undefined1 param_3,int param_4,ushort param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = 0xffffffff;
  uVar5 = 0xffffffff;
  uVar1 = *(ushort *)(param_1 + 0x740);
  for (uVar7 = 3; (int)uVar7 < (int)(uint)uVar1; uVar7 = (uint)(short)((short)uVar7 + 1)) {
    if (*(byte *)(param_1 + uVar7 + 0x38) == param_2) {
      uVar8 = uVar7;
      if (uVar5 == 0xffffffff) {
        uVar5 = uVar7;
      }
    }
    else if (((*(short *)(param_1 + 0x1c) == 0) || ((int)uVar8 <= param_4)) ||
            ((int)(uint)param_5 <= (int)uVar5)) {
      if (-1 < (int)((uVar5 | uVar8) << 0x10)) {
        iVar6 = (int)(short)(((short)uVar8 + 1) - (short)uVar5);
        if (iVar6 < 6) {
          for (; (int)uVar5 <= (int)uVar8; uVar5 = (uint)(short)((short)uVar5 + 1)) {
            *(undefined1 *)(param_1 + uVar5 + 0x38) = param_3;
          }
        }
        else if (0x3b < iVar6) {
          sVar4 = (short)((uint)(iVar6 << 0xd) >> 0x10);
          sVar3 = (short)((uVar5 + uVar8) * 0x8000 >> 0x10);
          for (sVar2 = sVar3 - sVar4; (int)sVar2 <= (int)(short)(sVar3 + sVar4); sVar2 = sVar2 + 1)
          {
            *(undefined1 *)(param_1 + sVar2 + 0x38) = param_3;
          }
        }
      }
      uVar8 = 0xffffffff;
      uVar5 = 0xffffffff;
    }
  }
  return;
}


