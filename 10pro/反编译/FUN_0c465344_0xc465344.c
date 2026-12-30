// FUN_0c465344 @ 0xc465344  (thumb)

void FUN_0c465344(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char acStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_d0 [4];
  undefined1 auStack_c0 [12];
  int iStack_b4;
  undefined1 auStack_94 [12];
  int iStack_88;
  undefined1 auStack_68 [68];
  
  uStack_f8 = param_1;
  iStack_f4 = param_2;
  FUN_0c141fe0(0,&uStack_e0);
  uStack_f0 = uStack_e0;
  uStack_ec = uStack_dc;
  FUN_0c1349ac(&uStack_f0,auStack_94);
  FUN_0c1349ac(&uStack_f8,auStack_c0);
  FUN_0c1315c8(aiStack_d0,0);
  iVar2 = FUN_0c134990(&uStack_f8);
  bVar8 = 0xffff8f7f < uStack_f8;
  uStack_f8 = uStack_f8 + 0x7080;
  iStack_f4 = iStack_f4 + (uint)bVar8;
  iVar5 = (aiStack_d0[0] + 0x7080U) - uStack_f8;
  readjust_scroll(acStack_e8,10);
  if (iVar5 < 0x3c) {
    uVar3 = FUN_0c125c38(0x2cb9c304);
    FUN_0c12a8bc(param_3,param_4,0x2cb417c4,uVar3);
  }
  else {
    if (iVar5 < 0xe10) {
      if (iStack_b4 != iStack_88) {
        if (acStack_e8[0] == '\0') {
LAB_0c4654d8:
          uVar3 = FUN_0c125c38(0x2cb9d750);
          FUN_0c12a8bc(param_3,param_4,0x2cb9d764,uVar3,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4))
          ;
          return;
        }
        if (acStack_e8[0] == '\x01') {
          if (*(int *)(iVar2 + 8) < 0xc) {
            uVar3 = 0x2cb9d774;
          }
          else {
            uVar3 = 0x2cb9d788;
          }
          uVar3 = FUN_0c125c38(uVar3);
          iVar5 = *(int *)(iVar2 + 8);
          if (iVar5 < 0xd) {
            if (iVar5 == 0) {
              iVar5 = 0xc;
            }
          }
          else {
            iVar5 = iVar5 + -0xc;
          }
          func_0x0c4c8980(auStack_68,0,0x40);
          FUN_0c12a8bc(auStack_68,0x40,uVar3,iVar5,*(undefined4 *)(iVar2 + 4));
          uVar3 = FUN_0c125c38(0x2cb9d750);
          FUN_0c12a8bc(param_3,param_4,0x2cb446b0,uVar3,auStack_68);
          return;
        }
      }
      uVar3 = FUN_0c125c54(0x2cb9d7b4,0x2cb9d79c,iVar5 / 0x3c);
      FUN_0c12a8bc(param_3,param_4,uVar3,iVar5 / 0x3c);
      return;
    }
    uVar7 = ((aiStack_d0[0] + 0x7080U) / 0x15180) * 0x15180;
    iVar1 = (int)uVar7 >> 0x1f;
    if (acStack_e8[0] == '\0') {
      if ((int)((iVar1 - iStack_f4) - (uint)(uVar7 < uStack_f8)) < 0 ==
          (SBORROW4(iVar1,iStack_f4) != SBORROW4(iVar1 - iStack_f4,(uint)(uVar7 < uStack_f8)))) {
        if (((int)((iStack_f4 - iVar1) - (uint)(uStack_f8 < uVar7)) < 0 !=
             (SBORROW4(iStack_f4,iVar1) != SBORROW4(iStack_f4 - iVar1,(uint)(uStack_f8 < uVar7))))
           && (uVar7 = uVar7 - 0x15180, iVar5 = (int)uVar7 >> 0x1f,
              (int)((iVar5 - iStack_f4) - (uint)(uVar7 < uStack_f8)) < 0 !=
              (SBORROW4(iVar5,iStack_f4) != SBORROW4(iVar5 - iStack_f4,(uint)(uVar7 < uStack_f8)))))
        goto LAB_0c4654d8;
      }
      else if (iVar5 != 0xe10) {
        FUN_0c12a8bc(param_3,param_4,0x2cbe5ea4,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
        return;
      }
      uVar3 = FUN_0c125c38(0x2cb9d7cc);
      FUN_0c12a8bc(param_3,param_4,uVar3,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc),
         *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    else if (acStack_e8[0] == '\x01') {
      if (*(int *)(iVar2 + 8) < 0xc) {
        uVar3 = 0x2cb9d774;
      }
      else {
        uVar3 = 0x2cb9d788;
      }
      uVar3 = FUN_0c125c38(uVar3);
      if (*(int *)(iVar2 + 8) < 0xc) {
        uVar4 = 0x2cb9d7e8;
      }
      else {
        uVar4 = 0x2cb9d804;
      }
      uVar4 = FUN_0c125c38(uVar4);
      iVar6 = *(int *)(iVar2 + 8);
      if (iVar6 < 0xd) {
        if (iVar6 == 0) {
          iVar6 = 0xc;
        }
      }
      else {
        iVar6 = iVar6 + -0xc;
      }
      if ((int)((iVar1 - iStack_f4) - (uint)(uVar7 < uStack_f8)) < 0 ==
          (SBORROW4(iVar1,iStack_f4) != SBORROW4(iVar1 - iStack_f4,(uint)(uVar7 < uStack_f8)))) {
        if (((int)((iStack_f4 - iVar1) - (uint)(uStack_f8 < uVar7)) < 0 !=
             (SBORROW4(iStack_f4,iVar1) != SBORROW4(iStack_f4 - iVar1,(uint)(uStack_f8 < uVar7))))
           && (uVar7 = uVar7 - 0x15180, iVar5 = (int)uVar7 >> 0x1f,
              (int)((iVar5 - iStack_f4) - (uint)(uVar7 < uStack_f8)) < 0 !=
              (SBORROW4(iVar5,iStack_f4) != SBORROW4(iVar5 - iStack_f4,(uint)(uVar7 < uStack_f8)))))
        {
          func_0x0c4c8980(auStack_68,0,0x40);
          FUN_0c12a8bc(auStack_68,0x40,uVar3,iVar6,*(undefined4 *)(iVar2 + 4));
          uVar3 = FUN_0c125c38(0x2cb9d750);
          FUN_0c12a8bc(param_3,param_4,0x2cb446b0,uVar3,auStack_68);
          return;
        }
      }
      else if (iVar5 != 0xe10) {
        FUN_0c12a8bc(param_3,param_4,uVar3,iVar6,*(undefined4 *)(iVar2 + 4));
        return;
      }
      FUN_0c12a8bc(param_3,param_4,uVar4,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc),iVar6,
         *(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


