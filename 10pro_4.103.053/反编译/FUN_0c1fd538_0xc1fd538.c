// FUN_0c1fd538 @ 0xc1fd538  (thumb)

undefined4 FUN_0c1fd538(int param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iStack_b8;
  undefined1 uStack_b1;
  byte bStack_af;
  int iStack_a8;
  int iStack_9c;
  char acStack_90 [2];
  char cStack_8e;
  uint uStack_88;
  uint uStack_84;
  short sStack_80;
  
  func_0x0c596e18(&iStack_b8,0,0x28);
  if (param_1 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2cbd85d8,0x2cd804f8);
  }
  else if (*param_2 - 1 < 4) {
    bVar1 = param_2[1];
    if ((bVar1 == 0) ||
       (((byte)(bVar1 - 0xc) < 0x15 && ((int)((0x100011U >> (uint)(byte)(bVar1 - 0xc)) << 0x1f) < 0)
        ))) {
      bStack_af = bVar1;
      if ((byte)(param_2[2] - 8) < 0xf7) {
        FUN_0ca4ef40(0xa03,0,0x2cbd8648,0x2cd804f8,param_2[2]);
      }
      else {
        sVar2 = *(short *)(param_2 + 0x10);
        if ((sVar2 == 0) || ((ushort)(sVar2 - 0x10U) < 0x7ff0)) {
          if (-1 < *(short *)(param_2 + 0x12)) {
            iStack_b8 = FUN_0ca284b8(param_1,3);
            if (iStack_b8 < 0) {
              piVar4 = (int *)FUN_0ca40254();
              iVar3 = -*piVar4;
              FUN_0ca4ef40(0xa03,0,0x2cbd86dc,0x2cd804f8,param_1,iVar3);
LAB_0c1fd6e4:
              if (iStack_9c != 0) {
LAB_0c1fd6e8:
                FUN_0ca57f88();
              }
              if (-1 < iVar3) {
                return 0;
              }
            }
            else {
              iVar3 = FUN_0ca27b7c(iStack_b8,0x50c,acStack_90);
              if (iVar3 < 0) {
                FUN_0ca4ef40(0xa03,0,0x2cbd8700,0x2cd804e4,iVar3);
                FUN_0ca2661c(iStack_b8);
                if (iStack_9c != 0) goto LAB_0c1fd6e8;
              }
              else {
                if ((acStack_90[0] == '\0') || (cStack_8e == '\0')) {
                  FUN_0ca4ef40(0xa03,0,0x2cbd8724,0x2cd804e4);
                  iVar3 = 0x13;
LAB_0c1fd73e:
                  FUN_0ca2661c(iStack_b8);
                  if (iStack_9c != 0) {
                    FUN_0ca57f88();
                  }
                  goto LAB_0c1fd622;
                }
                uVar5 = *(uint *)(param_2 + 0x1c);
                if (uVar5 == 0) {
                  *(uint *)(param_2 + 0x1c) = uStack_88;
                }
                else if (uStack_84 == 0 && (uVar5 <= uStack_88) <= uStack_84) {
                  FUN_0ca4ef40(0xa03,0,0x2cbd8748,0x2cd804e4,uVar5);
                  iVar3 = 0x16;
                  goto LAB_0c1fd73e;
                }
                iStack_a8 = (int)sStack_80;
                if (iStack_a8 == 0x800) {
                  uStack_b1 = 0xb;
                }
                else if (iStack_a8 < 0x801) {
                  if (iStack_a8 == 0x200) {
                    uStack_b1 = 9;
                  }
                  else {
                    if (iStack_a8 != 0x400) goto LAB_0c1fd72c;
                    uStack_b1 = 10;
                  }
                }
                else {
                  if (iStack_a8 != 0x1000) {
LAB_0c1fd72c:
                    FUN_0ca4ef40(0xa03,0,0x2cbd8788,0x2cd804e4,iStack_a8);
                    iVar3 = 1;
                    goto LAB_0c1fd73e;
                  }
                  uStack_b1 = 0xc;
                }
                iVar3 = FUN_0c1fd7f8(param_2,&iStack_b8);
                if (-1 < iVar3) {
                  iStack_9c = FUN_0ca57fd4(iStack_a8);
                  if (iStack_9c == 0) {
                    FUN_0ca4ef40(0xa03,0,0x2cbd87b4,0x2cd804f8);
                    FUN_0ca2661c(iStack_b8);
                    if (iStack_9c == 0) {
                      return 0;
                    }
                    FUN_0ca57f88();
                    return 0;
                  }
                  iVar3 = FUN_0c1fde38(param_2,&iStack_b8);
                  FUN_0ca2661c(iStack_b8);
                  goto LAB_0c1fd6e4;
                }
                FUN_0ca2661c(iStack_b8);
                if (iStack_9c != 0) {
                  FUN_0ca57f88();
                }
              }
            }
            iVar3 = -iVar3;
            goto LAB_0c1fd622;
          }
          FUN_0ca4ef40(0xa03,0,0x2cbd86a8,0x2cd804f8,*(undefined2 *)(param_2 + 0x12));
        }
        else {
          FUN_0ca4ef40(0xa03,0,0x2cbd8674,0x2cd804f8,sVar2);
        }
      }
    }
    else {
      FUN_0ca4ef40(0xa03,0,0x2cbd8624,0x2cd804f8,bVar1);
    }
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2cbd85fc,0x2cd804f8,(uint)*param_2);
  }
  if (iStack_9c != 0) {
    FUN_0ca57f88();
  }
  iVar3 = 0x16;
LAB_0c1fd622:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return 0xffffffff;
}


