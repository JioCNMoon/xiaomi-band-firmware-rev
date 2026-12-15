// FUN_0cb3995c @ 0xcb3995c  (thumb)

void FUN_0cb3995c(void)

{
  undefined *puVar1;
  undefined4 uVar2;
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
  
  if (iRam2014c29c == 0) {
    FUN_0cb3b2bc(&UNK_0c85753d,0xcb398e9,0xc85755d);
    FUN_0cb3e218(&UNK_0c85753d,0xcb398e9,0xcb398e5);
    FUN_0cb4b430(&UNK_0c85753d,0xcb398e9,0xc85755d);
    uVar2 = 0xc85755d;
    puVar1 = &UNK_0c85753d;
  }
  else {
    FUN_0cb3b2bc(0xcb398f7,0xcb398fb,0xcb398f3);
    FUN_0cb3e218(0xcb398f7,0xcb398fb,0xcb398ef);
    FUN_0cb4b430(0xcb398f7,0xcb398fb,0xcb398f3);
    uVar2 = 0xcb398f3;
    puVar1 = (undefined *)0xcb398f7;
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
          *(undefined4 *)(puVar5 + -0x10) = uVar2;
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
          *(undefined4 *)(puVar5 + -0x10) = uVar2;
          puVar5 = puVar5 + -0x10;
          uVar4 = 0x19211e14;
        }
      }
      if (uVar4 != 0x86781408) break;
      uRam200f125c = *unaff_r5;
      iRam200f1258 = *unaff_r4;
      uVar4 = 0xee0b815f;
    }
    if (uVar4 == 0xee0b815f) break;
    if ((uVar4 == 0x5f237dee) && (uVar4 = 0xae49164, ((bStack_29 | bStack_2a) & 1) == 0)) {
      uVar4 = 0x41d77aa0;
    }
  }
  return;
}


