// FUN_0c538d44 @ 0xc538d44  (thumb)

void FUN_0c538d44(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) goto LAB_0c538d52;
  if (iRam20119b4c == 0) {
    uVar2 = 0x2cbccb6c;
LAB_0c538dba:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4f4,uVar2);
  }
  else {
    if (iRam20119b48 == 0) {
      uVar2 = 0x2cbccb80;
      goto LAB_0c538dba;
    }
    FUN_0c9d5c24(iRam20119b48 + 8);
  }
  if (iRam20119b38 == 0) {
    if (cRam20119b30 == '\0') {
      (*pcRam200eb6f0)(1);
      LOG10E(0xd);
      return;
    }
  }
  else if (cRam20119b30 == '\0') {
    FUN_0c130d20(6,0x2cbccb94,0x2cbcc0bc,0x2cd2f44c,iRam20119b38);
    func_0x0c4c8980(auStack_68,0,0x2c);
    uStack_58 = 0x2cb98cd4;
    puStack_54 = &UNK_0ca461f1;
    puStack_48 = &UNK_0ca4621d;
    func_0x0c4c8980(auStack_3c,0);
    uStack_38 = 0x20002;
    (*pcRam200eb6e0)(auStack_3c);
    (*pcRam200eb6f4)(auStack_68);
    goto LAB_0c538d52;
  }
  FUN_0c130d20(6,0x2cbccbc0,0x2cbcc0bc,0x2cd2f44c);
  func_0x0c4c8980(auStack_3c,0);
  uStack_38 = 0x20001;
  (*pcRam200eb6e4)(auStack_3c);
LAB_0c538d52:
  LOG10E(0xd);
  return;
}


