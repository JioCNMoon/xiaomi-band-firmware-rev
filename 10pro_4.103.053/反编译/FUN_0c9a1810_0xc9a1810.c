// FUN_0c9a1810 @ 0xc9a1810  (thumb)

undefined4 FUN_0c9a1810(byte *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  bVar6 = bRam2011eb47;
  if (param_2 == (ushort *)0x0) {
    return 9;
  }
  if (param_1 == (byte *)0x0) {
    uVar3 = 9;
  }
  else {
    bVar2 = *param_1;
    uVar8 = (uint)bRam2011eb47;
    *param_1 = 0;
    if (cRam2011eb44 == '\0') {
      return 3;
    }
    if (uVar8 != 0) {
      if (bVar2 == 0) {
        bVar6 = 0;
      }
      else {
        uVar7 = 0;
        iVar4 = 0x2011ea20;
        bVar6 = 0;
        do {
          puVar5 = param_2;
          if ((-1 < (int)((uint)*(byte *)(iVar4 + -3) << 0x1a)) && (*(byte *)(iVar4 + -3) != 2)) {
            *param_2 = *(byte *)(iVar4 + -4) | 0x400;
            bVar6 = bVar6 + 1;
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
            puVar5 = param_2 + 0xd;
            *(undefined1 *)(param_2 + 10) = *(undefined1 *)(iVar4 + 0x10);
          }
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + 0x3c;
        } while ((uVar8 != uVar7) && (param_2 = puVar5, bVar6 < bVar2));
      }
    }
    uVar3 = 0;
    *param_1 = bVar6;
  }
  return uVar3;
}


