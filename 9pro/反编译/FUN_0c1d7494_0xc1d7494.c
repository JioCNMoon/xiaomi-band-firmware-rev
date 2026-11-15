//  @ 0xc1d7494  (thumb)

void FUN_0c1d7494(undefined4 param_1,int param_2,int param_3,int param_4,short param_5,uint param_6,
                 byte param_7)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = (uint)param_7;
  param_4 = param_3 * param_5 + param_4;
  iVar6 = param_2 + param_4 * 4;
  bVar1 = *(byte *)(iVar6 + 3);
  uVar4 = *(uint *)(param_2 + param_4 * 4);
  if ((uVar5 < 0xfd) && (2 < bVar1)) {
    if (2 < uVar5) {
      if (bVar1 < 0xfd) {
        if ((((bRam200bfbf4 != uVar5) || (bRam200bfbc4 != bVar1)) || (param_6 != uRam200bfbf0)) ||
           (uVar2 = uRam200bfc08, uVar3 = uRam200bfc0c, uVar4 != uRam200bfbc0)) {
          bRam200bfbf4 = param_7;
          uVar2 = (int)(short)(0xff - (ushort)param_7) * (int)(short)(0xff - (ushort)bVar1) ^ 0xff00
          ;
          uRam200bfbf0 = param_6;
          uRam200bfc0c = (undefined1)(uVar2 >> 8);
          uRam200bfbc0 = uVar4;
          bRam200bfbc4 = bVar1;
          uVar2 = func_0x0c4747bc(param_6 & 0xff,(param_6 << 0x10) >> 0x18,(param_6 << 8) >> 0x18,
                                  uVar4 & 0xff,(uVar4 << 0x10) >> 0x18,(uVar4 << 8) >> 0x18,
                                  (uVar5 * 0xff) / ((uVar2 << 0x10) >> 0x18) & 0xff);
          uVar3 = uRam200bfc0c;
          uRam200bfc08 = uVar2;
        }
      }
      else {
        uVar2 = func_0x0c4747bc(param_6 & 0xff,(param_6 << 0x10) >> 0x18,(param_6 << 8) >> 0x18,
                                uVar4 & 0xff,(uVar4 << 0x10) >> 0x18,(uVar4 << 8) >> 0x18,uVar5);
        uVar3 = 0xff;
      }
      *(undefined1 *)(iVar6 + 3) = uVar3;
      uVar4 = uVar2;
    }
  }
  else {
    *(byte *)(iVar6 + 3) = param_7;
    uVar4 = param_6;
  }
  if (2 < *(byte *)(iVar6 + 3)) {
    *(char *)(param_2 + param_4 * 4) = (char)uVar4;
    *(char *)(iVar6 + 1) = (char)(uVar4 >> 8);
    *(char *)(iVar6 + 2) = (char)(uVar4 >> 0x10);
  }
  return;
}


