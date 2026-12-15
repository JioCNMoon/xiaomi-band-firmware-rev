// FUN_0c950960 @ 0xc950960  (thumb)

undefined4 FUN_0c950960(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbStack_64;
  byte bStack_5b;
  byte bStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  if (param_3 != 0) {
    uVar4 = 0;
    pbStack_64 = (byte *)(param_2 + -1);
    do {
      pbStack_64 = pbStack_64 + 1;
      uVar3 = (uint)*pbStack_64;
      iVar2 = ((uVar4 << 0x18) >> 0x19) + 0x49;
      if ((uVar4 & 1) == 0) {
        iVar1 = *(int *)(param_1 + 0x5c);
        uStack_59 = (undefined1)iVar2;
        uStack_58 = *(undefined4 *)(iVar1 + 0x58);
        bStack_5b = 0;
        uStack_54 = *(undefined2 *)(iVar1 + 0x54);
        uStack_52 = 0;
        iVar5 = 3;
        pbStack_38 = &bStack_5b;
        uStack_4c = 1;
        uStack_3a = 1;
        uStack_34 = 1;
        puStack_50 = &uStack_59;
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
        while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar1,uVar3,iVar2);
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar1,uVar3,iVar2);
            goto LAB_0c9509fc;
          }
          iVar1 = *(int *)(param_1 + 0x5c);
        }
        iVar1 = *(int *)(param_1 + 0x5c);
        uStack_59 = (undefined1)iVar2;
        uStack_58 = *(undefined4 *)(iVar1 + 0x58);
        bStack_5b = bStack_5b & 0xf0 | (byte)uVar3 & 0xf;
        uStack_54 = *(undefined2 *)(iVar1 + 0x54);
        iVar5 = 3;
        pbStack_38 = &bStack_5a;
        uStack_52 = 0x40;
        uStack_4c = 1;
        uStack_3a = 0x80;
        uStack_34 = 1;
        bStack_5a = bStack_5b;
        puStack_50 = &uStack_59;
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
        while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1,uVar3,iVar2);
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar1);
            break;
          }
          iVar1 = *(int *)(param_1 + 0x5c);
        }
      }
      else {
        FUN_0c950664(param_1,iVar2,uVar3,4);
      }
LAB_0c9509fc:
      uVar4 = uVar4 + 1;
    } while (param_3 != uVar4);
  }
  return 0;
}


