// FUN_0c684dc4 @ 0xc684dc4  (thumb)

void FUN_0c684dc4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 auStack_2b4 [124];
  undefined1 auStack_238 [8];
  undefined1 uStack_230;
  undefined1 auStack_22c [188];
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0xa0908;
  iVar1 = FUN_0c685578();
  if (iVar1 == 0) {
LAB_0c684e92:
    uStack_168 = 3;
  }
  else {
    puVar2 = (undefined1 *)(**(code **)(iVar1 + 0x1c))();
    if (*(char *)(param_1 + 0x11) == '\x02') {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    *puVar2 = uVar3;
    if (*(char *)(param_1 + 0x14) != '\0') {
      if (*(char *)(param_1 + 0x16) == '\0') {
        puVar2[1] = 2;
      }
      else {
        puVar2[1] = 1;
        uVar4 = *(ushort *)(param_1 + 0x18) - 0x50;
        if ((10 < (uVar4 & 0xffff)) || (-1 < (int)((0x421U >> (uVar4 & 0xff)) << 0x1f)))
        goto LAB_0c684e92;
        puVar2[2] = (char)*(ushort *)(param_1 + 0x18);
      }
    }
    FUN_0c6844dc(puVar2,0xc);
    FUN_0c8f7474(0xe0002,0,1);
    func_0x0c596e18(auStack_2b4,0,0x7c);
    FUN_0c684d5c(auStack_2b4);
    func_0x0c596e18(auStack_238,0,200);
    auStack_238[0] = 5;
    uStack_230 = 7;
    func_0x0c595e30(auStack_22c,auStack_2b4,0x7c);
    FUN_0c903338(auStack_238);
    FUN_0ca4ef40(6,0,0x2cc607a4,0x2cc606bc,0x2cdcdbf8);
  }
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


