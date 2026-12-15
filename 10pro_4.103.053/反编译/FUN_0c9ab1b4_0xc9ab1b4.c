// FUN_0c9ab1b4 @ 0xc9ab1b4  (thumb)

undefined4 FUN_0c9ab1b4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uStack_24;
  ushort *puStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  puStack_20 = (ushort *)0x0;
  uStack_1c = 0;
  puVar3 = (undefined4 *)FUN_0ca48634(*(undefined4 *)(param_2 + 4),0,0x10);
  puRam2011f3ac = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = func_0x0cbbb510(0x2011f18c,0,0x21c);
  *(undefined1 *)(iVar4 + 0x133) = 5;
LAB_0c9ab1f2:
  do {
    while( true ) {
      iVar4 = FUN_0c99177c(puVar3[1],&uStack_24,0);
      puVar2 = puStack_20;
      if (iVar4 == -1) goto FUN_0c9ab24c;
      if (uStack_24 < 0x21) break;
      if (uStack_24 != 0x100) {
        if (uStack_24 == 0x8000) {
          FUN_0c99d0d0(puRam2011f3ac[2]);
          FUN_0c99d108(*puRam2011f3ac);
          return 0;
        }
        if (uStack_24 == 0x40) {
          FUN_0c9a7af8(*puStack_20);
        }
        goto FUN_0c9ab24c;
      }
      FUN_0c9a8ee0(2);
      FUN_0c9a7d8c(0);
      puVar3 = puRam2011f3ac;
    }
    switch(uStack_24) {
    case 1:
      if ((*puStack_20 & 0xff00) == 0x4000) {
        iVar4 = FUN_0c9aaeec(puStack_20);
        if (iVar4 == 0) goto FUN_0c9ab24c;
      }
      else if ((*puStack_20 & 0xff00) == 0x4300) {
        FUN_0c9a9364(puStack_20);
        FUN_0c99cc54(puVar2);
        puVar3 = puRam2011f3ac;
        break;
      }
      FUN_0c99cc54(puVar2);
      puVar3 = puRam2011f3ac;
      break;
    case 4:
      FUN_0c9a7ac0(puStack_20);
      puVar3 = puRam2011f3ac;
      break;
    case 0x10:
      uVar1 = *puStack_20;
      if (uVar1 < 5) {
        switch(uVar1) {
        case 0:
FUN_0c9ab2f8:
          FUN_0c9a9dac();
          puVar3 = puRam2011f3ac;
          goto LAB_0c9ab1f2;
        case 1:
          FUN_0c9a9988();
          break;
        case 2:
          FUN_0c9aae34();
          break;
        case 4:
          FUN_0c9aa36c();
        }
      }
      else if (uVar1 == 0x6f) {
        uRam2011f3a9 = 0;
        goto FUN_0c9ab2f8;
      }
    default:
FUN_0c9ab24c:
      puVar3 = puRam2011f3ac;
      break;
    case 0x20:
      uVar1 = *puStack_20;
      if (uVar1 == 0x6a) {
        FUN_0c9ae7f8();
        puVar3 = puRam2011f3ac;
      }
      else if (uVar1 == 0x6b) {
        FUN_0c9b0470();
        puVar3 = puRam2011f3ac;
      }
      else {
        if (uVar1 != 0x69) goto FUN_0c9ab24c;
        FUN_0c9abbe4();
        puVar3 = puRam2011f3ac;
      }
    }
  } while( true );
}


