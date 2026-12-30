// FUN_0c70d1fe @ 0xc70d1fe  (thumb)

void FUN_0c70d1fe(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *puVar3;
  int aiStack_40 [4];
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar3 = auStack_30;
  uVar2 = 0x5f237dee;
  while( true ) {
    while( true ) {
      while( true ) {
        while (uVar2 == 0x41d77aa0) {
          *(int *)(puVar3 + -8) = param_1;
          *(undefined4 *)(puVar3 + -0x10) = param_2;
          puVar3 = puVar3 + -0x10;
          uVar2 = 0xae49164;
        }
        if (0x41d77aa0 < uVar2) break;
        if (uVar2 == 0x19211e14) {
          if ((bStack_2b & 1) == 0) {
            uVar2 = 0xee0b815f;
          }
          else {
            uVar2 = 0x1e7e9aef;
          }
        }
        else if (uVar2 == 0x1e7e9aef) {
          if (*unaff_r4 == 0) {
            uVar2 = 0xee0b815f;
          }
          else {
            uVar2 = 0x86781408;
          }
        }
        else if (uVar2 == 0xae49164) {
          unaff_r5 = (undefined4 *)(puVar3 + -8);
          unaff_r4 = (int *)(puVar3 + -0x10);
          iVar1 = param_1;
          if (param_1 != 0) {
            iVar1 = 1;
          }
          bStack_2b = (byte)iVar1;
          *(int *)(puVar3 + -8) = param_1;
          *(undefined4 *)(puVar3 + -0x10) = param_2;
          puVar3 = puVar3 + -0x10;
          uVar2 = 0x19211e14;
        }
      }
      if (uVar2 != 0x86781408) break;
      uRam200e1670 = *unaff_r5;
      iRam200e166c = *unaff_r4;
      uVar2 = 0xee0b815f;
    }
    if (uVar2 == 0xee0b815f) break;
    if ((uVar2 == 0x5f237dee) && (uVar2 = 0xae49164, ((bStack_29 | bStack_2a) & 1) == 0)) {
      uVar2 = 0x41d77aa0;
    }
  }
  return;
}


