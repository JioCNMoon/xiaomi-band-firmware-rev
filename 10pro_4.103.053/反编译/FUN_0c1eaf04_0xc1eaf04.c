// FUN_0c1eaf04 @ 0xc1eaf04  (thumb)

void FUN_0c1eaf04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c1ea270();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd0d68,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998);
  }
  else {
    uStack_38 = 0x122d00d0;
    uStack_34 = 0xa40f4b1e;
    uStack_30 = 0xb5ce4e99;
    uStack_2c = 0x7905f431;
    uStack_3c = 0x10;
    if (*(char *)(iVar1 + 0x58) != '\0') {
      iVar5 = 0;
      iVar6 = 0;
      do {
        iVar2 = FUN_0c3482d8(*(int *)(iVar1 + 0x5c) + iVar5,&uStack_3c);
        iVar6 = iVar6 + 1;
        if (iVar2 == 0) {
          iVar5 = *(int *)(iVar1 + 0x5c) + iVar5;
          if (iVar5 != 0) {
            if (*(char *)(iVar1 + 0x3d) == '\0') {
              FUN_0ca4ef40(6,0,0x2cbd0dac,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998);
              return;
            }
            if ((param_3 == 0) && (*(byte *)(iVar5 + 0x14) != 0)) {
              iVar6 = *(int *)(iVar5 + 0x18);
              uVar4 = 0;
              do {
                uVar4 = uVar4 + 1;
                if ((*(char *)(iVar6 + 0x34) != '\0') && (*(char *)(iVar6 + 0x35) != '\0')) {
                  FUN_0ca4ef40(6,0,0x2cbd0dc8,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998,
                               *(undefined2 *)(iVar6 + 0x1a));
                  return;
                }
                iVar6 = iVar6 + 0x48;
              } while (uVar4 != *(byte *)(iVar5 + 0x14));
            }
            FUN_0ca4ef40(6,0,0x2cbd0df0,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998);
            *(undefined1 *)(iVar1 + 0x3d) = 0;
            uVar4 = (uint)*(byte *)(iVar5 + 0x14);
            iVar6 = 0;
            if (uVar4 == 0) {
              return;
            }
            do {
              iVar2 = *(int *)(iVar5 + 0x18) + iVar6 * 0x48;
              if (*(char *)(iVar2 + 0x34) != '\0') {
                if (*(int *)(iVar2 + 0x30) << 0x1b < 0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 2;
                }
                iVar3 = FUN_0c34eadc(*(undefined4 *)(iVar1 + 0xc),*(undefined2 *)(iVar2 + 0x1a),
                                     uVar7);
                if (iVar3 != 0) {
                  FUN_0ca4ef40(3,0,0x2cbd0e24,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998,
                               *(undefined2 *)(iVar2 + 0x1a),uVar7,iVar3);
                }
                uVar4 = (uint)*(byte *)(iVar5 + 0x14);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)uVar4);
            return;
          }
          break;
        }
        iVar5 = iVar5 + 0x1c;
      } while (iVar6 < (int)(uint)*(byte *)(iVar1 + 0x58));
    }
    FUN_0ca4ef40(3,0,0x2cbd0d88,0x2cbcb8a4,0x2cbd0cec,0x2cd7a998);
  }
  return;
}


