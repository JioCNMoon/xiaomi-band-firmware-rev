// FUN_0c665490 @ 0xc665490  (thumb)

undefined4 FUN_0c665490(byte *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  bVar5 = bRam20127fdb;
  if (param_2 == (ushort *)0x0) {
    return 9;
  }
  if (param_1 == (byte *)0x0) {
    uVar3 = 9;
  }
  else {
    bVar2 = *param_1;
    uVar7 = (uint)bRam20127fdb;
    *param_1 = 0;
    if (cRam20127fd8 == '\0') {
      return 3;
    }
    if (uVar7 != 0) {
      if (bVar2 == 0) {
        bVar5 = 0;
      }
      else {
        uVar6 = 0;
        iVar4 = 0x20127eb4;
        bVar5 = 0;
        do {
          if (-1 < (int)((uint)*(byte *)(iVar4 + -3) << 0x1a)) {
            *param_2 = *(byte *)(iVar4 + -4) | 0x400;
            bVar5 = bVar5 + 1;
            *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar4 + -3);
            *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar4 + 0x11);
            *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(iVar4 + 0x12);
            *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(iVar4 + 0x15);
            *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(iVar4 + 0x16);
            *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(iVar4 + 0x17);
            uVar1 = *(undefined1 *)(iVar4 + 0x18);
            *(undefined1 *)(param_2 + 0xc) = uVar1;
            func_0x0c4c8db0(param_2 + 2,iVar4,*(undefined1 *)(iVar4 + 0x11),uVar1,param_4);
            func_0x0c4c8db0(param_2 + 4,iVar4 + 4,(uint)*(byte *)(iVar4 + 0x12) * 0xc);
            param_2 = param_2 + 0xd;
          }
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 0x3c;
        } while ((uVar7 != uVar6) && (bVar5 < bVar2));
      }
    }
    uVar3 = 0;
    *param_1 = bVar5;
  }
  return uVar3;
}


