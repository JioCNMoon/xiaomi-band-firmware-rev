// FUN_0c220e9e @ 0xc220e9e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c220e9e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 auStack_1c [12];
  
  iVar1 = FUN_0c129b60(param_2,param_2,&UNK_0c2e0c7d);
  if (iVar1 == 0) {
    uStack_28 = 3;
    uStack_24 = 0x3000;
    iVar1 = NMkh(0x2cb3eaa0);
    if (iVar1 == 0) {
      iVar1 = 0x2cb3f80c;
    }
    iStack_20 = FUN_0c12bcd8(iVar1);
    if (iStack_20 < 1) {
      iStack_20 = 100;
    }
    iVar1 = FUN_0c21ea38();
    *(undefined4 *)(iVar1 + 0x58) = 1;
    iVar1 = NMkh(0x2cb3eab8);
    if (iVar1 != 0) {
      uVar2 = FUN_0c12bcd8();
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x58) = uVar2;
    }
    iVar1 = FUN_0c21ea38();
    if (*(int *)(iVar1 + 0x58) == 0) {
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x58) = 1;
    }
    iVar1 = FUN_0c21ea38();
    if (0x400 < *(uint *)(iVar1 + 0x58)) {
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x58) = 0x400;
    }
    iVar1 = FUN_0c21ea38();
    iVar3 = FUN_0c21ea38();
    *(int *)(iVar3 + 0x5c) = iVar1 + 0x60;
    iVar1 = FUN_0c21ea38();
    if (1 < *(uint *)(iVar1 + 0x58)) {
      iVar1 = FUN_0c21ea38();
      iVar3 = *(int *)(iVar1 + 0x58);
      iVar1 = FUN_0c21ea38();
      uVar2 = FUN_0c21e0e8(iVar3 << 2);
      *(undefined4 *)(iVar1 + 0x5c) = uVar2;
      iVar1 = FUN_0c21ea38();
      if (*(int *)(iVar1 + 0x5c) == 0) {
        iVar1 = FUN_0c21ea38();
        *(undefined4 *)(iVar1 + 0x58) = 1;
        iVar1 = FUN_0c21ea38();
        iVar3 = FUN_0c21ea38();
        *(int *)(iVar3 + 0x5c) = iVar1 + 0x60;
      }
    }
    iVar1 = FUN_0c21ea38();
    iVar1 = FUN_0c21cf1c(iVar1 + 0x20);
    if (iVar1 != 0) goto LAB_0c221040;
    iVar1 = FUN_0c21ea38();
    iVar1 = FUN_0c21cccc(iVar1 + 0x34);
    uVar4 = 0;
    if (iVar1 == 0) {
      iVar1 = FUN_0c21ea38();
      *(int *)(iVar1 + 0x6c) = iVar1 + 0x6c;
      *(int *)(iVar1 + 0x70) = iVar1 + 0x6c;
      iVar1 = FUN_0c21ea38();
      *(int *)(iVar1 + 0x7c) = iVar1 + 0x7c;
      *(int *)(iVar1 + 0x80) = iVar1 + 0x7c;
      iVar1 = FUN_0c21ea38();
      *(int *)(iVar1 + 0x74) = iVar1 + 0x74;
      *(int *)(iVar1 + 0x78) = iVar1 + 0x74;
      uVar4 = FUN_0c21ce98(auStack_1c,0);
      puVar5 = (undefined *)0x0;
      if (uVar4 == 0) {
        puVar5 = &UNK_0c2e0cd1;
        while( true ) {
          iVar1 = FUN_0c21ea38();
          if (*(uint *)(iVar1 + 0x58) <= uVar4) {
            uVar4 = 0;
            while( true ) {
              iVar1 = FUN_0c21ea38();
              if (*(uint *)(iVar1 + 0x58) <= uVar4) break;
              cHdI(auStack_1c);
              uVar4 = uVar4 + 1;
            }
            FUN_0c21ceb4();
            return;
          }
          iVar1 = FUN_0c21ea38();
          iVar1 = FUN_0c21cbdc(*(int *)(iVar1 + 0x5c) + uVar4 * 4,&uStack_28,&UNK_0c2e0cd1,
                               auStack_1c);
          if (iVar1 != 0) break;
          uVar4 = uVar4 + 1;
        }
        FUN_0c124180(0x2cb3ea70,0xfa,0);
      }
      FUN_0c124180(0x2cb3ea70,0xf6,puVar5);
    }
    FUN_0c124180(0x2cb3ea70,0xef,uVar4);
  }
  FUN_0c124180(0x2cb3ea70,0x112,0);
LAB_0c221040:
  FUN_0c124180(0x2cb3ea70,0xec,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


