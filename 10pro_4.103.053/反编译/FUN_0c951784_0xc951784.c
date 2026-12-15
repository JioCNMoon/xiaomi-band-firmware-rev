// FUN_0c951784 @ 0xc951784  (thumb)

undefined4 FUN_0c951784(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte abStack_5a [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  iVar5 = 199;
  do {
    iVar4 = 3;
    iVar1 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = 0;
    abStack_5a[1] = 4;
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    uStack_54 = *(undefined2 *)(iVar1 + 0x54);
    pbStack_50 = abStack_5a + 1;
    pbStack_38 = abStack_5a;
    uStack_4c = 1;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (uVar2 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), (int)uVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar2);
        uVar2 = uVar2 & 0xff;
        goto LAB_0c951806;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    uVar2 = (uint)(abStack_5a[0] >> 4);
LAB_0c951806:
    iVar4 = 3;
    iVar1 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = 0;
    abStack_5a[1] = 0x11;
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    uStack_54 = *(undefined2 *)(iVar1 + 0x54);
    pbStack_50 = abStack_5a + 1;
    uStack_4c = 1;
    pbStack_38 = abStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (uVar3 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), (int)uVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar3);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar3);
        uVar3 = uVar3 & 0xff;
        goto LAB_0c951872;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    uVar3 = abStack_5a[0] & 3;
LAB_0c951872:
    if ((uVar2 == 2) && (uVar3 == 1)) {
      FUN_0ca4ef40(3,0,0x2cce832c,0x2ce0d688,0x2cbd6c60,iVar5);
      iVar5 = FUN_0c950c4c(param_1,0x13,3,1,0);
      if (iVar5 < 0) {
        FUN_0ca4ef40(3,0,0x2cce8dc4,0x2ce0d688,0x2cbd6c60,iVar5);
        return 0;
      }
      return 1;
    }
    FUN_0ca545cc(2000);
    bVar6 = iVar5 == 0;
    iVar5 = iVar5 + -1;
    if (bVar6) {
      FUN_0ca4ef40(3,0,0x2cce8304,0x2ce0d688,0x2cbd6c60);
      return 0;
    }
  } while( true );
}


