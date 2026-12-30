// FUN_0c221012 @ 0xc221012  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c221012(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x58) = param_4;
  iVar1 = FUN_0c21ea38();
  if (0x400 < *(uint *)(iVar1 + 0x58)) {
    iVar1 = FUN_0c21ea38();
    *(undefined4 *)(iVar1 + 0x58) = 0x400;
  }
  iVar1 = FUN_0c21ea38();
  iVar2 = FUN_0c21ea38();
  *(int *)(iVar2 + 0x5c) = iVar1 + 0x60;
  iVar1 = FUN_0c21ea38();
  if (1 < *(uint *)(iVar1 + 0x58)) {
    iVar1 = FUN_0c21ea38();
    iVar2 = *(int *)(iVar1 + 0x58);
    iVar1 = FUN_0c21ea38();
    uVar4 = FUN_0c21e0e8(iVar2 << 2);
    *(undefined4 *)(iVar1 + 0x5c) = uVar4;
    iVar1 = FUN_0c21ea38();
    if (*(int *)(iVar1 + 0x5c) == 0) {
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x58) = 1;
      iVar1 = FUN_0c21ea38();
      iVar2 = FUN_0c21ea38();
      *(int *)(iVar2 + 0x5c) = iVar1 + 0x60;
    }
  }
  iVar1 = FUN_0c21ea38();
  iVar1 = FUN_0c21cf1c(iVar1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = FUN_0c21ea38();
    iVar1 = FUN_0c21cccc(iVar1 + 0x34);
    uVar3 = 0;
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
      uVar3 = FUN_0c21ce98(unaff_r7 + 0xc,0);
      puVar5 = (undefined *)0x0;
      if (uVar3 == 0) {
        puVar5 = &UNK_0c2e0cd1;
        while( true ) {
          iVar1 = FUN_0c21ea38();
          if (*(uint *)(iVar1 + 0x58) <= uVar3) {
            uVar3 = 0;
            while( true ) {
              iVar1 = FUN_0c21ea38();
              if (*(uint *)(iVar1 + 0x58) <= uVar3) break;
              cHdI(unaff_r7 + 0xc);
              uVar3 = uVar3 + 1;
            }
            FUN_0c21ceb4();
            return;
          }
          iVar1 = FUN_0c21ea38();
          iVar1 = FUN_0c21cbdc(*(int *)(iVar1 + 0x5c) + uVar3 * 4);
          if (iVar1 != 0) break;
          uVar3 = uVar3 + 1;
        }
        FUN_0c124180(0x2cb3ea70,0xfa,0);
      }
      FUN_0c124180(0x2cb3ea70,0xf6,puVar5);
    }
    FUN_0c124180(0x2cb3ea70,0xef,uVar3);
    FUN_0c124180(0x2cb3ea70,0x112,0);
  }
  FUN_0c124180(0x2cb3ea70,0xec,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


