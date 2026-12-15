// FUN_0cb4b8b0 @ 0xcb4b8b0  (thumb)

void FUN_0cb4b8b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  int unaff_r6;
  bool bVar6;
  undefined8 uVar7;
  byte bStack_2d;
  
  uVar4 = 0xd10050c3;
  uVar7 = CONCAT44(unaff_r5,unaff_r4);
LAB_0cb4b8d6:
  do {
    while( true ) {
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (uVar4 != 0xa28ba804) break;
LAB_0cb4b916:
      uVar4 = 0x26663891;
    }
    if (0xa28ba804 < uVar4) {
      if (uVar4 != 0xd520fd6c) {
        if (uVar4 < 0xd520fd6d) {
          if (uVar4 == 0xce16bddd) goto LAB_0cb4b916;
          if (uVar4 == 0xd10050c3) {
            uVar4 = 0xf3a44a34;
            if (param_3 != 0) {
              uVar4 = 0xfd8232d6;
            }
            goto LAB_0cb4b8d6;
          }
          bVar6 = uVar4 == 0xbd136e40;
        }
        else {
          uVar1 = 0xff4ffdcb;
          if (uVar4 == 0xfd8232d6) goto LAB_0cb4b964;
          if (uVar4 == 0xff4ffdcb) {
            uVar4 = 0x35bfe625;
            unaff_r6 = param_3;
            uVar7 = CONCAT44(param_2,param_1);
            goto LAB_0cb4b8d6;
          }
          bVar6 = uVar4 == 0xf3a44a34;
        }
        if (bVar6) {
          uVar4 = 0x75beb185;
        }
        goto LAB_0cb4b8d6;
      }
      uVar4 = 0xff4ffdcb;
      unaff_r6 = param_3;
      uVar7 = CONCAT44(param_2,param_1);
      goto LAB_0cb4b8d6;
    }
    uVar1 = 0x67fddbc9;
    if (uVar4 != 0x67fddbc9) {
      if (0x67fddbc9 < uVar4) {
        if (uVar4 == 0x9b2f6101) {
          return;
        }
        if (uVar4 == 0x9c112dab) {
          uVar4 = 0x542de1bd;
          if ((bStack_2d & 1) == 0) {
            uVar4 = 0x9b2f6101;
          }
        }
        else if (uVar4 == 0x75beb185) {
LAB_0cb4b964:
          uVar4 = uVar1;
        }
        goto LAB_0cb4b8d6;
      }
      if (uVar4 != 0x35bfe625) {
        if (0x35bfe625 < uVar4) {
          if (uVar4 == 0x542de1bd) {
            uVar2 = 10;
            FUN_0ca9dd58((int)uVar7,uVar5,10,0);
            *(undefined4 *)(param_4 + (unaff_r6 + -1) * 4) = uVar2;
            uVar7 = FUN_0ca9dd58((int)uVar7,uVar5,10,0);
            uVar4 = 0x329dc69f;
          }
          goto LAB_0cb4b8d6;
        }
        if (uVar4 == 0x26663891) {
          iVar3 = unaff_r6;
          if (unaff_r6 != 0) {
            iVar3 = 1;
          }
          bStack_2d = (byte)iVar3;
          uVar4 = 0x9c112dab;
          goto LAB_0cb4b8d6;
        }
        if (uVar4 != 0x329dc69f) goto LAB_0cb4b8d6;
        unaff_r6 = unaff_r6 + -1;
      }
      uVar4 = 0xce16bddd;
      goto LAB_0cb4b8d6;
    }
    uVar4 = 0x9b2f6101;
  } while( true );
}


