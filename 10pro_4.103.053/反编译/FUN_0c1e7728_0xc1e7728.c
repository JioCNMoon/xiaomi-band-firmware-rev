// FUN_0c1e7728 @ 0xc1e7728  (thumb)

void FUN_0c1e7728(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iStack_2b0;
  uint uStack_2ac;
  undefined1 auStack_2a8 [128];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar4 = 0;
  iStack_2b0 = 0;
  iVar1 = FUN_0caaf7a4(&iStack_2b0);
  if (0 < iStack_2b0) {
    puVar5 = (undefined4 *)(iVar1 + -4);
    do {
      while( true ) {
        puVar5 = puVar5 + 1;
        uVar3 = *puVar5;
        uStack_2ac = 0xff;
        FUN_0ca46938(auStack_2a8,0x7f,0x2cbd00b0,uVar3);
        iVar1 = FUN_0c54c588(auStack_2a8,auStack_128,0);
        if (0 < iVar1) break;
        FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a2e0,uVar3);
        iVar4 = iVar4 + 1;
        if (iStack_2b0 <= iVar4) {
          return;
        }
      }
      iVar1 = FUN_0c1f0fb8(auStack_128,auStack_228,&uStack_2ac);
      if (iVar1 == 0) {
        uVar6 = uStack_2ac & 0xffff;
        uVar7 = uVar6;
        FUN_0ca4ef40(6,0,0x2cbd00bc,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a2fc,uVar3,uVar6);
        uVar2 = FUN_0c914580(0x2cbcff88,uVar3,auStack_228,uVar6);
        if (uVar6 != uVar2) {
          FUN_0ca4ef40(3,0,0x2cbd00fc,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a2fc,uVar3,uVar7);
          return;
        }
        FUN_0ca46938(auStack_128,0x7f,0x2cbd00b0,uVar3);
        iVar1 = FUN_0c54bedc(auStack_128);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbd0060,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a2c4,uVar3,uVar7);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_2b0);
  }
  return;
}


