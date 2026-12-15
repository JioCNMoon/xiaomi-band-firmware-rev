// FUN_0c94ff86 @ 0xc94ff86  (thumb)

undefined4 FUN_0c94ff86(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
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
  
  cVar3 = '\x03';
  abStack_5a[0] = param_4;
  do {
    iVar1 = *(int *)(param_1 + 0x5c);
    pbStack_50 = abStack_5a + 1;
    uStack_58 = *(undefined4 *)(iVar1 + 0x58);
    iVar2 = 3;
    abStack_5a[1] = 1;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    uStack_54 = *(undefined2 *)(iVar1 + 0x54);
    pbStack_38 = abStack_5a;
    uStack_52 = 0;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar1);
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8c38,0x2ce0d53c,0x2cbd6c60,iVar1);
        goto LAB_0c95000a;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
    }
    if (abStack_5a[0] == param_2) {
      return 1;
    }
LAB_0c95000a:
    cVar3 = cVar3 + -1;
    FUN_0ca545cc(2000);
    if (cVar3 == '\0') {
      return 0;
    }
  } while( true );
}


