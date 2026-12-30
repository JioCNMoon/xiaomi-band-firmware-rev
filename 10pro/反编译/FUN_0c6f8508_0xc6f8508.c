// FUN_0c6f8508 @ 0xc6f8508  (thumb)

void FUN_0c6f8508(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *puVar5;
  undefined4 auStack_40 [4];
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  if (iRam20138f48 == 0) {
    FUN_0c6f9e68(&UNK_0c4e278d,&UNK_0c7b8495,&UNK_0c4e27a5);
    FUN_0c6fcdc4(&UNK_0c4e278d,&UNK_0c7b8495,&UNK_0c7b8491);
    FUN_0c709fd8(&UNK_0c4e278d,&UNK_0c7b8495,&UNK_0c4e27a5);
    puVar2 = &UNK_0c4e27a5;
    puVar1 = &UNK_0c4e278d;
  }
  else {
    FUN_0c6f9e68(&UNK_0c7b84a3,&UNK_0c7b84a7,&UNK_0c7b849f);
    FUN_0c6fcdc4(&UNK_0c7b84a3,&UNK_0c7b84a7,&UNK_0c7b849b);
    FUN_0c709fd8(&UNK_0c7b84a3,&UNK_0c7b84a7,&UNK_0c7b849f);
    puVar2 = &UNK_0c7b849f;
    puVar1 = &UNK_0c7b84a3;
  }
  bStack_29 = 1;
  bStack_2a = 1;
  puVar5 = auStack_30;
  uVar4 = 0x5f237dee;
  while( true ) {
    while( true ) {
      while( true ) {
        while (uVar4 == 0x41d77aa0) {
          *(undefined **)(puVar5 + -8) = puVar1;
          *(undefined **)(puVar5 + -0x10) = puVar2;
          puVar5 = puVar5 + -0x10;
          uVar4 = 0xae49164;
        }
        if (0x41d77aa0 < uVar4) break;
        if (uVar4 == 0x19211e14) {
          if ((bStack_2b & 1) == 0) {
            uVar4 = 0xee0b815f;
          }
          else {
            uVar4 = 0x1e7e9aef;
          }
        }
        else if (uVar4 == 0x1e7e9aef) {
          if (*unaff_r4 == 0) {
            uVar4 = 0xee0b815f;
          }
          else {
            uVar4 = 0x86781408;
          }
        }
        else if (uVar4 == 0xae49164) {
          unaff_r5 = (undefined4 *)(puVar5 + -8);
          unaff_r4 = (int *)(puVar5 + -0x10);
          puVar3 = puVar1;
          if (puVar1 != (undefined *)0x0) {
            puVar3 = (undefined *)0x1;
          }
          bStack_2b = (byte)puVar3;
          *(undefined **)(puVar5 + -8) = puVar1;
          *(undefined **)(puVar5 + -0x10) = puVar2;
          puVar5 = puVar5 + -0x10;
          uVar4 = 0x19211e14;
        }
      }
      if (uVar4 != 0x86781408) break;
      uRam200e1670 = *unaff_r5;
      iRam200e166c = *unaff_r4;
      uVar4 = 0xee0b815f;
    }
    if (uVar4 == 0xee0b815f) break;
    if ((uVar4 == 0x5f237dee) && (uVar4 = 0xae49164, ((bStack_29 | bStack_2a) & 1) == 0)) {
      uVar4 = 0x41d77aa0;
    }
  }
  return;
}


