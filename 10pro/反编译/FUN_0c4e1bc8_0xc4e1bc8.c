// FUN_0c4e1bc8 @ 0xc4e1bc8  (thumb)

void FUN_0c4e1bc8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if ((cRam20114bf0 == '\0') &&
     ((iVar1 = FUN_0c4ba2a4(), iVar1 == 0 || (lVar4 = FUN_0c4ba58c(10), lVar4 != 0x32b)))) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 8) == '\x06') {
        iVar2 = FUN_0c31ae94(0x2cbbaaa8,0);
        if (iVar2 == 1) {
          FUN_0c31ae44(0x2cbbaaa8,0);
          FUN_0c130d20(4,0x2cbbaac0,0x2cbb0238,0x2cd2aae0);
        }
        else {
          iVar2 = FUN_0c31ae94(0x2cbbab00);
          if (iVar2 != 0) {
            FUN_0c130d20(6,0x2cbbab1c,0x2cb7aa24,0x2cd2aae0);
            FUN_0c4cab94(0x1d);
            goto LAB_0c4e1c0a;
          }
          iVar2 = FUN_0c4a5fac();
          if (((*(byte *)(iVar2 + 0x14) & 9) == 1) && (9 < *(byte *)(iVar1 + 0xf) - 1)) {
            func_0x0c4c8980(auStack_44,0,0x2c);
            uStack_40 = 0x160038;
            (*pcRam200eb6ec)(auStack_44);
            FUN_0c4ca728(0x1e);
          }
          else {
            FUN_0c4e1a6c();
            FUN_0c981584(0x1d0003,0,1);
            uVar3 = FUN_0c4e0b6c(iVar1);
            if (0x200000 < uVar3) {
              FUN_0c130d20(3,0x2cbbab40,0x2cbb0238,0x2cd2aae0,uVar3);
              return;
            }
            FUN_0c4e24d8(0);
            FUN_0c4ecc88(*(undefined4 *)(param_1 + 0x18),1);
          }
          FUN_0c4ca728(0x19);
          FUN_0c4ca7f4();
        }
        FUN_0c4b7818();
      }
      return;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbbaa7c,0x2cb7aa24,0x2cd2aae0);
  }
LAB_0c4e1c0a:
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0xf001e;
  (*pcRam200eb6e0)(auStack_44);
  return;
}


