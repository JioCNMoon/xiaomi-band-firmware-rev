// FUN_0c466ee4 @ 0xc466ee4  (thumb)

void FUN_0c466ee4(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_6c;
  undefined4 auStack_68 [17];
  
  func_0x0c4c80e8(param_2,0x200007d1);
  if (param_3 == 0) {
    iVar2 = func_0x0c4c86e0(param_2,0);
    if (iVar2 == 0) {
      uVar3 = 0x2cb9da58;
    }
    else {
      iVar2 = func_0x0c4c86e0(iVar2,0);
      if (iVar2 != 0) {
        uVar3 = FUN_0c125c38(0x2cb9da5c);
        func_0x0c4c9490(iVar2,uVar3);
        goto LAB_0c466f26;
      }
      uVar3 = 0x2cb41aa0;
    }
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21854,uVar3);
    goto LAB_0c466f26;
  }
  iVar2 = FUN_0c9daefc();
  if (iVar2 + 1 == param_3) {
    func_0x0c4c8a30(param_2);
    iVar2 = FUN_0c4650a4();
    if (iVar2 == 0) {
      metamethod(param_2);
    }
    else {
      FUN_0c466c9c(param_2);
    }
    goto LAB_0c466f26;
  }
  iVar2 = FUN_0c9daefc();
  iVar2 = iVar2 - param_3;
  iVar4 = FUN_0c9db004(iVar2);
  iVar5 = FUN_0c9dafc0(iVar2);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 0x52) != '\0')) goto LAB_0c466f26;
  iVar6 = func_0x0c4c86e0(param_2,0);
  if (iVar6 == 0) {
    uVar3 = 0x2cbcd084;
  }
  else {
    *(int *)(param_2 + 0x18) = iVar4;
    func_0x0c4c9570(iVar6,&UNK_0c526789);
    func_0x0c4c83f0(iVar6,&UNK_0c526789,7,iVar2);
    iVar2 = func_0x0c4c86e0(iVar6,0);
    if (iVar2 == 0) {
      uVar3 = 0x2cb9dcd8;
    }
    else {
      FUN_0c462f94(iVar2,*(undefined4 *)(iVar4 + 0x20));
      iVar2 = func_0x0c4c86e0(iVar6,1);
      if (iVar2 == 0) {
        uVar3 = 0x2cb9da7c;
      }
      else {
        func_0x0c4c9490(iVar2,*(undefined4 *)(iVar4 + 0xc));
        if ((*(char *)(iVar4 + 7) < '\0') ||
           ((*(int *)(iVar4 + 4) << 1 | (uint)(*(byte *)(iVar4 + 3) >> 7)) != 0x22)) {
          iVar7 = func_0x0c4c86e0(iVar6,2);
          if (iVar7 == 0) {
            uVar3 = 0x2cb9da88;
            goto LAB_0c467172;
          }
          func_0x0c4c9490(iVar7,*(undefined4 *)(iVar4 + 0x10));
          uVar1 = auStack_68[0]._3_1_;
          auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0xffffff);
          if (-1 < *(char *)(iVar4 + 7)) {
            uVar10 = *(int *)(iVar4 + 4) << 1 | (uint)(*(byte *)(iVar4 + 3) >> 7);
            if (uVar10 == 3) {
              auStack_68[0] = CONCAT13(uVar1,(int3)*(undefined4 *)(iVar4 + 0x34));
            }
            else if ((uVar10 == 0xe) || (uVar10 == 5)) {
              auStack_68[0] = CONCAT22(auStack_68[0]._2_2_,0x2750);
            }
            else if (uVar10 == 0x36) {
              auStack_68[0] = CONCAT13(uVar1,0x30d9c4);
            }
            else if (uVar10 == 0x1b) {
              auStack_68[0] = CONCAT13(uVar1,0x277af7);
            }
            else if (uVar10 == 0x1f) {
              auStack_68[0] = CONCAT22(auStack_68[0]._2_2_,0x5c87);
            }
          }
          func_0x0c4c8a70(iVar7,auStack_68[0],0);
          iVar7 = 3;
          uStack_6c = 4;
        }
        else {
          FUN_0c130d20(6,0x2cb9dce0,0x2cb9d7e0,0x2cd21840);
          iVar7 = 4;
          uStack_6c = 5;
        }
        iVar8 = func_0x0c4c86e0(iVar6,iVar7);
        if (iVar8 == 0) {
          uVar3 = 0x2cb9da94;
        }
        else {
          func_0x0c4c9490(iVar8,*(undefined4 *)(iVar4 + 0x14));
          iVar9 = FUN_0c46c214(0x120,0x2010ce74,*(undefined4 *)(iVar4 + 0x14));
          if (iVar9 < 0x33) {
            uVar3 = 0x2d;
          }
          else {
            uVar3 = 0x5a;
          }
          *(int *)(iVar4 + 0x30) = iVar9;
          func_0x0c4c80e8(iVar8,uVar3);
          FUN_0c465344(*(undefined4 *)(iVar4 + 0x2c),0,auStack_68,0x40);
          iVar4 = func_0x0c4c86e0(iVar6,uStack_6c);
          if (iVar4 != 0) {
            func_0x0c4c9490(iVar4,auStack_68);
            iVar4 = func_0x0c4c86e0(iVar6,iVar7 + 2);
            if ((iVar4 != 0) && (iVar7 = func_0x0c4c86e0(iVar6,iVar7 + 3), iVar7 != 0)) {
              if (iVar5 < 2) {
                func_0x0c4c8960(iVar4,1);
                func_0x0c4c8960(iVar7,1);
                func_0x0c4c8628(iVar2,0xe8,0x2a);
              }
              else {
                func_0x0c4c8d60(iVar7,0x2cb9dcf8,iVar5 + -1);
                func_0x0c4c91b0(iVar4,1);
                func_0x0c4c91b0(iVar7,1);
                func_0x0c4c8628(iVar2,0xa0,0x2a);
                func_0x0c4c8ef0(iVar7,iVar4,9,0,0);
              }
              func_0x0c4c8090(iVar6);
            }
            goto LAB_0c466f26;
          }
          uVar3 = 0x2cb9daa0;
        }
      }
    }
  }
LAB_0c467172:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21840,uVar3);
LAB_0c466f26:
  func_0x0c4c8090(param_2);
  uVar3 = func_0x0c4c79b0(param_2);
  func_0x0c4c80e8(param_2,uVar3);
  func_0x0c4c8090(param_1);
  return;
}


