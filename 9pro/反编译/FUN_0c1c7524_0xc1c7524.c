//  @ 0xc1c7524  (thumb)

void FUN_0c1c7524(uint *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)((int)param_1 + 3);
  uVar3 = *param_1;
  if ((param_3 < 0xfd) && (2 < bVar1)) {
    if (param_3 < 3) goto LAB_0c1c7540;
    if (bVar1 < 0xfd) {
      if ((((bRam200bf548 != param_3) || (bRam200bf53c != bVar1)) || (param_2 != uRam200bf544)) ||
         (uVar3 != uRam200bf538)) {
        bRam200bf548 = (byte)param_3;
        uVar2 = (int)(short)(0xff - (short)param_3) * (int)(short)(0xff - (ushort)bVar1) ^ 0xff00;
        bRam200bf674 = (byte)(uVar2 >> 8);
        uRam200bf538 = uVar3;
        bRam200bf53c = bVar1;
        uRam200bf544 = param_2;
        uRam200bf670 = func_0x0c4747bc(param_2 & 0xff,(param_2 << 0x10) >> 0x18,
                                       (param_2 << 8) >> 0x18,uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,
                                       (uVar3 << 8) >> 0x18,
                                       (param_3 * 0xff & 0xffff) / ((uVar2 << 0x10) >> 0x18) & 0xff)
        ;
      }
      param_3 = (uint)bRam200bf674;
      param_2 = uRam200bf670;
    }
    else {
      param_2 = func_0x0c4747bc(param_2 & 0xff,(param_2 << 0x10) >> 0x18,(param_2 << 8) >> 0x18,
                                uVar3 & 0xff,(uVar3 << 0x10) >> 0x18,(uVar3 << 8) >> 0x18,param_3);
      param_3 = 0xff;
    }
  }
  *(char *)((int)param_1 + 3) = (char)param_3;
  uVar3 = param_2;
LAB_0c1c7540:
  if (2 < *(byte *)((int)param_1 + 3)) {
    *(char *)param_1 = (char)uVar3;
    *(char *)((int)param_1 + 1) = (char)(uVar3 >> 8);
    *(char *)((int)param_1 + 2) = (char)(uVar3 >> 0x10);
  }
  return;
}


