// FUN_0c17bbc4 @ 0xc17bbc4  (thumb)

undefined4 FUN_0c17bbc4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte bStack_c9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  byte bStack_84;
  byte abStack_83 [99];
  
  bStack_c9 = 0;
  (**(code **)(param_1 + 0x1c))
            (param_1,0x2cb2e07c,0x2cbfc370,0x2cb2e074,0x2cb2e0f4,0x2cb2e0ec,0x2cb8497c,0x2cb2e0e8,
             0x2cbfc348,0x2cb2e0e0,0x2cb2e0d8,0x2cb2e0d0,0x2cb3df9c,0x2cb2e0c8,0x2cb2e0c4,0x2cb2e0bc
            );
  if ((int)(param_2 - (uint)bStack_c9) < 2) {
    uVar3 = FUN_0c17e1a8(param_1,0x2cc4e198,0x2cb2df44,&UNK_0c23baa5,&bStack_c9);
    return uVar3;
  }
  iVar4 = 1;
  do {
    param_3 = param_3 + 1;
    if (*(byte *)*param_3 - 0x30 < 10) {
      bStack_84 = 4;
      func_0x0c4c7f10(abStack_83);
      pbVar2 = &bStack_84;
      do {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) break;
        if (9 < *pbVar2 - 0x30) goto LAB_0c17bcde;
      } while (abStack_83 + 0x5f != pbVar2);
      func_0x0c4c8980(&uStack_c8,0,0x44);
      iStack_90 = param_1 + 0x30;
      uStack_8c = 0x400;
      iVar1 = FUN_0c17b6b4(param_1,0x2cb2df44,&bStack_84);
      if (-1 < iVar1) {
        if (uStack_94 < 800) {
          uVar3 = 0x20;
        }
        else {
          uVar3 = 0x21;
        }
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cb2e01c,uStack_a4,uStack_c4,uStack_b4,uStack_b0,uStack_c8,uStack_b8,
                   uStack_c0,uStack_bc,uStack_ac,uStack_9c,uStack_98,uStack_94 / 10,uStack_94 % 10,
                   uVar3,uStack_a0,uStack_a8);
      }
    }
LAB_0c17bcde:
    iVar4 = iVar4 + 1;
    if (param_2 <= iVar4) {
      return 0;
    }
  } while( true );
}


