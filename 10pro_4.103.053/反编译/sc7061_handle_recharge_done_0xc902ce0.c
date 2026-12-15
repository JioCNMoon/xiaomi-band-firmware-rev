// sc7061_handle_recharge_done @ 0xc902ce0  (thumb)

void sc7061_handle_recharge_done(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_1c8 [80];
  undefined4 uStack_178;
  uint uStack_174;
  undefined1 uStack_170;
  byte bStack_16f;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  char cStack_160;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if ((param_1 == 0) || (pcVar6 = *(char **)(param_1 + 0x114), pcVar6 == (char *)0x0)) {
    uStack_28 = 0x2ce05864;
    uStack_24 = 0x2f;
    FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0);
    return;
  }
  cVar1 = *pcVar6;
  if (cVar1 == '\x02') {
    bVar2 = pcVar6[1];
    if (bVar2 == 0x2f) {
      uStack_20 = (uint)*(ushort *)(pcVar6 + 8);
      if ((*(short *)(pcVar6 + 2) == 4) && (uStack_20 == 0x27)) {
        uStack_24 = (uint)(byte)pcVar6[0x10];
        if (uStack_24 == 6) {
          uVar5 = 0x2ccd78c0;
        }
        else {
          if (uStack_24 - 1 < 8) {
            uStack_20 = (uint)(byte)pcVar6[0x11];
            uStack_28 = 0x2ce057f0;
            FUN_0ca4ef40(6,0,0x2ccd79d4,0x2cc843f0);
            FUN_0c901888(pcVar6 + 0x10);
            FUN_0c9017cc(0x2f,0);
            FUN_0c902168();
            uVar7 = (uint)(byte)pcVar6[0x10];
            FUN_0c8a991c(0x2200ff);
            iVar3 = FUN_0c902898(uVar7);
            if (iVar3 == 0) {
              iVar4 = FUN_0c9029f4(uVar7);
              if (iVar4 == 0) {
                uStack_28 = 0x2ce058f4;
                uStack_24 = uVar7;
                FUN_0ca4ef40(6,0,0x2ccd7988,0x2cc843f0);
                return;
              }
            }
            else {
              iVar4 = 0;
            }
            func_0x0c596e18(auStack_1c8,0,0x1b0);
            FUN_0c8a99ac(auStack_1c8,0x2200ff);
            FUN_0c8a92e4(auStack_1c8,1);
            FUN_0c8a993c(auStack_1c8,4);
            FUN_0c8a9264(auStack_1c8,0xf);
            FUN_0c8a9284(auStack_1c8,1);
            FUN_0c8a929c(auStack_1c8,1);
            FUN_0c8a92b4(auStack_1c8,1);
            FUN_0c8a92cc(auStack_1c8,1);
            if (iVar3 == 0) {
              FUN_0c8a9968(auStack_1c8,iVar4,(uVar7 & 0xfd) == 1);
              FUN_0c8a9314(auStack_1c8);
              return;
            }
            FUN_0c8a9988(auStack_1c8,iVar3);
            FUN_0c8a9314(auStack_1c8);
            return;
          }
          uVar5 = 0x2ccd78e4;
        }
        uStack_28 = 0x2ce057f0;
        FUN_0ca4ef40(3,0,uVar5,0x2cc843f0);
        func_0x0c596e18(&uStack_170,0,0x160);
        uStack_168 = 0x2b;
        uStack_170 = 2;
        uStack_16e = 4;
        bStack_16f = bVar2;
        cStack_160 = cVar1;
        iVar3 = FUN_0c8ee6ac(&uStack_170,0);
        if (iVar3 < 0) {
          uStack_178 = 0x2ce05858;
          uStack_174 = (uint)bVar2;
          FUN_0ca4ef40(3,0,0x2ccd750c,0x2cc843f0);
          return;
        }
        return;
      }
      uStack_28 = 0x2ce05864;
      uStack_24 = 0x2f;
      FUN_0ca4ef40(3,0,0x2ccd7640,0x2cc843f0);
    }
  }
  return;
}


