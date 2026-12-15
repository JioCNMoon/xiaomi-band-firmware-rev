// FUN_0c9502d8 @ 0xc9502d8  (thumb)

bool FUN_0c9502d8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte abStack_52 [2];
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  byte *pbStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  pbStack_48 = abStack_52 + 1;
  iVar3 = 3;
  iVar1 = *(int *)(param_1 + 0x5c);
  uStack_44 = 1;
  uStack_32 = 1;
  uStack_2c = 1;
  uStack_50 = *(undefined4 *)(iVar1 + 0x58);
  pbStack_30 = abStack_52;
  uStack_4c = *(undefined2 *)(iVar1 + 0x54);
  abStack_52[0] = 0;
  abStack_52[1] = 0xaf;
  uStack_4a = 0;
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  do {
    uVar2 = FUN_0c94b950(iVar1 + 0x50,&uStack_50,2);
    if (-1 < (int)uVar2) {
      uVar2 = ((uint)abStack_52[0] << 0x1e) >> 0x1f;
LAB_0c950354:
      return uVar2 == 1;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar2);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar2);
      uVar2 = uVar2 & 0xff;
      goto LAB_0c950354;
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  } while( true );
}


