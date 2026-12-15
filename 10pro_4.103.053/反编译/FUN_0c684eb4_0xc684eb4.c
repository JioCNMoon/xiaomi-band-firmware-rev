// FUN_0c684eb4 @ 0xc684eb4  (thumb)

void FUN_0c684eb4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_2b4 [124];
  undefined1 auStack_238 [8];
  undefined1 uStack_230;
  undefined1 auStack_22c [180];
  undefined4 uStack_178;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  char cStack_15f;
  undefined2 uStack_15e;
  undefined1 uStack_15c;
  char cStack_15a;
  ushort uStack_158;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdcdc20;
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc606bc);
  if ((*(int *)(param_1 + 0x118) == 0) || (pcVar5 = *(char **)(param_1 + 0x114), *pcVar5 != '\b')) {
    return;
  }
  if (pcVar5[1] == '\b') {
    uStack_18 = 0x2cdcdc20;
    FUN_0ca4ef40(6,0,0x2cc607c4,0x2cc606bc);
    func_0x0c596e18(auStack_170,0,0x160);
    uStack_168 = 7;
    auStack_170[0] = 0xa0808;
    iVar1 = FUN_0c685578();
    if (iVar1 != 0) {
      pcVar5 = (char *)(**(code **)(iVar1 + 0x1c))();
      uStack_160 = 1;
      uStack_15e = 1;
      uStack_15c = 1;
      cStack_15f = (*pcVar5 == '\x01') << 1;
      cStack_15a = pcVar5[1];
      if (cStack_15a == '\x01') {
        uStack_158 = (ushort)(byte)pcVar5[2];
        iVar1 = FUN_0c8ee6ac(auStack_170,0);
      }
      else {
        cStack_15a = '\0';
        iVar1 = FUN_0c8ee6ac(auStack_170,0);
      }
      if (iVar1 < 0) {
        uStack_178 = 0x2cdcdc0c;
        FUN_0ca4ef40(3,0,0x2cc60748,0x2cc606bc);
        return;
      }
    }
    return;
  }
  if (pcVar5[1] != '\t') {
    return;
  }
  uStack_18 = 0x2cdcdc20;
  FUN_0ca4ef40(6,0,0x2cc607f0,0x2cc606bc);
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0xa0908;
  iVar1 = FUN_0c685578();
  if (iVar1 == 0) {
LAB_0c684e92:
    uStack_168 = CONCAT11(uStack_168._1_1_,3);
  }
  else {
    puVar2 = (undefined1 *)(**(code **)(iVar1 + 0x1c))();
    if (pcVar5[0x11] == '\x02') {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    *puVar2 = uVar3;
    if (pcVar5[0x14] != '\0') {
      if (pcVar5[0x16] == '\0') {
        puVar2[1] = 2;
      }
      else {
        puVar2[1] = 1;
        uVar4 = *(ushort *)(pcVar5 + 0x18) - 0x50;
        if ((10 < (uVar4 & 0xffff)) || (-1 < (int)((0x421U >> (uVar4 & 0xff)) << 0x1f)))
        goto LAB_0c684e92;
        puVar2[2] = (char)*(ushort *)(pcVar5 + 0x18);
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


