// FUN_0c9507c8 @ 0xc9507c8  (thumb)

undefined4 FUN_0c9507c8(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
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
  
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = 0;
  pbVar7 = (byte *)(param_2 + -1);
  do {
    pbVar7 = pbVar7 + 1;
    if (*pbVar7 != 0) {
      uVar3 = (uVar5 >> 1) - 0x2e;
      uVar4 = (uint)((ulonglong)*pbVar7 * 0x28f5c28f8 >> 0x25);
      if ((uVar5 & 1) == 0) {
        iVar6 = 3;
        iVar2 = *(int *)(param_1 + 0x5c);
        uVar1 = (undefined1)uVar3;
        uStack_58 = *(undefined4 *)(iVar2 + 0x58);
        bStack_5b = 0;
        uStack_54 = *(undefined2 *)(iVar2 + 0x54);
        uStack_52 = 0;
        puStack_50 = &uStack_59;
        pbStack_38 = &bStack_5b;
        uStack_4c = 1;
        uStack_3a = 1;
        uStack_34 = 1;
        uStack_59 = uVar1;
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
        while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar2);
            goto joined_r0x0c950936;
          }
          iVar2 = *(int *)(param_1 + 0x5c);
        }
        iVar2 = *(int *)(param_1 + 0x5c);
        uStack_58 = *(undefined4 *)(iVar2 + 0x58);
        bStack_5b = bStack_5b & 0xf0 | (byte)uVar4 & 0xf;
        uStack_54 = *(undefined2 *)(iVar2 + 0x54);
        uStack_3a = 0x80;
        iVar6 = 3;
        puStack_50 = &uStack_59;
        pbStack_38 = &bStack_5a;
        uStack_52 = 0x40;
        uStack_4c = 1;
        uStack_34 = 1;
        bStack_5a = bStack_5b;
        uStack_59 = uVar1;
        uStack_40 = uStack_58;
        uStack_3c = uStack_54;
        while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar2);
            break;
          }
          iVar2 = *(int *)(param_1 + 0x5c);
        }
      }
      else {
        FUN_0c950664(param_1,uVar3 & 0xff,uVar4,4);
      }
    }
joined_r0x0c950936:
    uVar5 = uVar5 + 1 & 0xff;
    if (param_3 == uVar5) {
      return 0;
    }
  } while( true );
}


