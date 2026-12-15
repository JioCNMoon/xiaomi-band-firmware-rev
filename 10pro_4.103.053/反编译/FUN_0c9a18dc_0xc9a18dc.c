// FUN_0c9a18dc @ 0xc9a18dc  (thumb)

undefined4 FUN_0c9a18dc(byte *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  bVar5 = bRam2011eb47;
  if (param_2 == (ushort *)0x0) {
    return 9;
  }
  if (param_1 == (byte *)0x0) {
    uVar3 = 9;
  }
  else {
    bVar2 = *param_1;
    uVar6 = (uint)bRam2011eb47;
    *param_1 = 0;
    if (cRam2011eb44 == '\0') {
      return 3;
    }
    if (uVar6 != 0) {
      if (bVar2 == 0) {
        bVar5 = 0;
      }
      else {
        uVar7 = 0;
        iVar4 = 0x2011ea20;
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
            func_0x0cbbb388(param_2 + 2,iVar4,*(undefined1 *)(iVar4 + 0x11),uVar1,param_4);
            func_0x0cbbb388(param_2 + 4,iVar4 + 4,(uint)*(byte *)(iVar4 + 0x12) * 0xc);
            param_2 = param_2 + 0xd;
          }
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + 0x3c;
        } while ((uVar6 != uVar7) && (bVar5 < bVar2));
      }
    }
    uVar3 = 0;
    *param_1 = bVar5;
  }
  return uVar3;
}


