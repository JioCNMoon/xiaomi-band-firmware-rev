// FUN_0c641fdc @ 0xc641fdc  (thumb)

void FUN_0c641fdc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iStack_2ac;
  undefined1 auStack_2a8 [128];
  byte abStack_228 [256];
  byte abStack_128 [260];
  
  iVar8 = 0;
  iStack_2ac = 0;
  iVar1 = FUN_0c7149b8(&iStack_2ac);
  if (0 < iStack_2ac) {
    puVar9 = (undefined4 *)(iVar1 + -4);
    do {
      puVar9 = puVar9 + 1;
      uVar7 = *puVar9;
      FUN_0c12a8bc(auStack_2a8,0x7f,0x2cc10aac,uVar7);
      iVar1 = FUN_0c31adb0(auStack_2a8,abStack_128,0);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cbfa974,0x2cc10980,0x2cd49534,uVar7);
      }
      else {
        uVar2 = func_0x0c4c85b0(abStack_128);
        if ((uVar2 & 1) == 0) {
          uVar3 = 0;
          if (uVar2 != 0) {
            uVar3 = 0;
            uVar4 = 0;
            pbVar10 = abStack_128;
            do {
              while( true ) {
                uVar5 = (uint)*pbVar10;
                uVar6 = uVar5 - 0x30 & 0xff;
                if (9 < uVar6) {
                  if (uVar5 - 0x61 < 6) {
                    uVar6 = uVar5 - 0x57 & 0xff;
                  }
                  else {
                    if (5 < uVar5 - 0x41) goto LAB_0c6420ba;
                    uVar6 = uVar5 - 0x37 & 0xff;
                  }
                }
                if ((uVar3 & 1) != 0) break;
                uVar3 = uVar3 + 1;
                abStack_228[uVar4] = (byte)(uVar6 << 4);
                pbVar10 = pbVar10 + 1;
                if (uVar3 == uVar2) goto LAB_0c64207e;
              }
              uVar3 = uVar3 + 1;
              abStack_228[uVar4] = (byte)uVar6 | abStack_228[uVar4];
              uVar4 = uVar4 + 1;
              pbVar10 = pbVar10 + 1;
            } while (uVar2 != uVar3);
LAB_0c64207e:
            uVar2 = uVar4 & 0xffff;
            uVar3 = uVar2;
          }
          FUN_0c130d20(6,0x2cc10ab8,0x2cc10980,0x2cd49550,uVar7,uVar2);
          uVar4 = FUN_0c9fe7ac(0x2cc10a64,uVar7,abStack_228,uVar3);
          if (uVar4 != uVar3) {
            FUN_0c130d20(3,0x2cc10af4,0x2cc10980,0x2cd49550,uVar7,uVar2);
            return;
          }
          FUN_0c12a8bc(abStack_128,0x7f,0x2cc10aac,uVar7);
          iVar1 = FUN_0c31a910(abStack_128);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cbfa9b8,0x2cc10980,0x2cd49518,uVar7,uVar2);
          }
        }
      }
LAB_0c6420ba:
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_2ac);
  }
  return;
}


