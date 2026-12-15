// FUN_0cb4bc3e @ 0xcb4bc3e  (thumb)

undefined4 FUN_0cb4bc3e(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  undefined1 *puVar4;
  int aiStack_40 [4];
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar4 = auStack_30;
  uVar3 = 0xcaa04e98;
  while( true ) {
    while( true ) {
      while (uVar3 == 0x705d1d08) {
        unaff_r8 = (undefined4 *)(puVar4 + -8);
        unaff_r5 = (undefined4 *)(puVar4 + -0x10);
        *(undefined4 *)(puVar4 + -8) = param_1;
        iVar1 = FUN_0cb4bbb8(param_1);
        *(int *)(puVar4 + -0x10) = iVar1;
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        bStack_2b = (byte)iVar1;
        puVar4 = puVar4 + -0x10;
        uVar3 = 0x5c2848ba;
      }
      if (0x705d1d08 < uVar3) break;
      if (uVar3 == 0x5611f59c) {
        *(undefined4 *)(puVar4 + -8) = param_1;
        uVar2 = FUN_0cb4bbb8(param_1);
        uVar3 = 0x705d1d08;
        *(undefined4 *)(puVar4 + -0x10) = uVar2;
        puVar4 = puVar4 + -0x10;
      }
      else if (uVar3 == 0x5c2848ba) {
        uVar3 = 0xb6b304b;
        if ((bStack_2b & 1) == 0) {
          uVar3 = 0x8521cd4c;
        }
      }
      else if (uVar3 == 0xb6b304b) {
        func_0x0cbbb510(*unaff_r5,0,*unaff_r8);
        uVar3 = 0x8521cd4c;
      }
    }
    if (uVar3 == 0x8521cd4c) break;
    if ((uVar3 == 0xcaa04e98) && (uVar3 = 0x5611f59c, ((bStack_29 | bStack_2a) & 1) != 0)) {
      uVar3 = 0x705d1d08;
    }
  }
  return *unaff_r5;
}


