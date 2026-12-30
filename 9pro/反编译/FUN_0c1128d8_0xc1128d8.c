// FUN_0c1128d8 @ 0xc1128d8  (thumb)

uint FUN_0c1128d8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1c;
  ushort uStack_18;
  
  uVar3 = (uint)bRam200bbceb;
  if (uVar3 != 0) {
    uVar3 = FUN_0c11ee84(0x8003);
    if (uVar3 == 0) {
      iVar2 = FUN_0c454bb0(&uStack_1c);
      iVar1 = iRam200bbd08;
      if (iVar2 == 0) {
        if (*(char *)(iRam200bbd08 + 0x11) == '\0') {
          *(undefined1 *)(iRam200bbd08 + 0x232) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x200bbb30;
          *(undefined4 *)(iVar1 + 0x28) = 6;
          *(undefined1 *)(iVar1 + 0x234) = 6;
          *(undefined4 *)(iVar1 + 0x1c) = 0x200a18f0;
          *(undefined4 *)(iVar1 + 0x20) = 4;
          *(undefined **)(iVar1 + 0x14) = &UNK_0c18dd7d;
          *(undefined4 **)(iVar1 + 0x18) = &uStack_1c;
          uVar3 = FUN_0c112634(iVar1,9);
          if (uVar3 == 0xd) {
            uVar3 = FUN_0c10fcfc(uStack_1c);
            uVar3 = uVar3 & 0xffff | (uint)uStack_18;
            if (uVar3 != 0) {
              uVar3 = 0xff;
            }
          }
        }
        else {
          uVar3 = 0x96f;
        }
        FUN_0c110ea4(&uStack_1c);
      }
      else {
        uVar3 = 0xff;
      }
    }
    else {
      uRam200bbcef = 0;
      bRam200bbceb = 0;
    }
  }
  return uVar3;
}


