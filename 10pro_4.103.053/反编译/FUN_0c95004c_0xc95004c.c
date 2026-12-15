// FUN_0c95004c @ 0xc95004c  (thumb)

int FUN_0c95004c(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined1 uStack_64;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  
  fVar3 = (param_1 * 10.0 * 128.0) / 10.0;
  uVar4 = (uint)(0.0 < fVar3) * (int)fVar3;
  puStack_50 = &uStack_59;
  puStack_38 = &uStack_5a;
  iVar2 = 3;
  uStack_59 = 0x5f;
  uStack_64 = (undefined1)uVar4;
  iVar1 = *(int *)(param_2 + 0x5c);
  *(undefined1 *)(param_2 + 0x62) = uStack_64;
  uStack_4c = 1;
  uStack_34 = 1;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  uStack_5a = uStack_64;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while( true ) {
    iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_2 + 0x5c);
  }
  FUN_0ca4ef40(3,0,0x2cce88e0,0x2ce0d54c,0x2cbd6c60,uVar4 & 0xff,iVar1);
  return iVar1;
}


