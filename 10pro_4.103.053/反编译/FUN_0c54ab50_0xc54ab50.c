// FUN_0c54ab50 @ 0xc54ab50  (thumb)

int FUN_0c54ab50(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_24;
  
  iVar9 = param_1 + 0x500;
  iVar2 = FUN_0c54751c(param_1,iVar9,param_1 + 0x600);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2cdd0,0x2cdbc054,0x11e,iVar9,iVar2);
  }
  else {
    iVar2 = param_1 + 0x10c8;
    func_0x0c596e18(iVar2,0,0x400);
    uVar3 = func_0x0c5975d8(param_2);
    uVar4 = FUN_0ca46938(iVar2,0x400,0x2cc2e4d4,param_1 + 0x580,iVar9,uVar3,param_2);
    if (uVar4 < 0x400) {
      if (uVar4 != 0) {
        iVar9 = 0;
        do {
          uVar5 = FUN_0ca93a68(param_1 + 0x778,iVar2 + iVar9,uVar4 - iVar9);
          if ((int)uVar5 < 1) {
            if ((uVar5 & 0xffffff7f) != 0xffff9700) {
              FUN_0ca4ef40(3,0,0x2cc2e53c,0x2cdbc054,300,-uVar5);
              goto LAB_0c54acc2;
            }
          }
          else {
            iVar9 = iVar9 + uVar5;
          }
        } while (iVar9 < (int)uVar4);
      }
      iVar2 = FUN_0c5479e0(param_1,0x400);
      if (-1 < iVar2) {
        iVar2 = FUN_0ca58054(0x400);
        if (iVar2 == 0) {
          return 0;
        }
        iVar9 = FUN_0ca4ea60(param_1 + 0x14c8,0x2cc2d414);
        if (iVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2cc2d41c,0x2cdbc034,0xe9);
        }
        else {
          cVar1 = *(char *)(iVar9 + 4);
          for (iVar9 = iVar9 + 4;
              ((iStack_24 = iVar9, cVar1 != '\0' && (cVar1 != '\r')) &&
              (*(char *)(iVar9 + 1) != '\n')); iVar9 = iVar9 + 2) {
            iVar7 = FUN_0ca48634(iVar9,&iStack_24,0x10);
            iVar9 = FUN_0ca4ea60(iStack_24,0x2ccf4404);
            iVar9 = iVar9 + 2;
            iStack_24 = iVar9;
            iVar6 = FUN_0ca4ea60(iVar9,0x2cc2e5bc);
            if (iVar6 != 0) break;
            iStack_24 = iVar7 + iVar9;
            iVar9 = FUN_0ca4ea60(iVar7 + iVar9,0x2ccf4404);
            cVar1 = *(char *)(iVar9 + 2);
          }
          iVar9 = FUN_0c1ff578(iVar9);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2cc2e584,0x2cdbc034,0xfa);
          }
          else {
            iVar7 = FUN_0c1ff808(iVar9,0x2cc2e5bc);
            if (iVar7 != 0) {
              uVar3 = FUN_0c1fefa8();
              iVar7 = func_0x0c597140(uVar3,0x2cd1a488);
              if (iVar7 == 0) {
                uVar3 = FUN_0c1ff808(iVar9,0x2cd198cc);
                iVar7 = FUN_0c1ff808(uVar3,0x2cc2e5c4);
                if (*(int *)(iVar7 + 0x10) == 0) {
                  uVar3 = 0x108;
                  uVar8 = 0x2cc2e5cc;
                  goto LAB_0c54ad0e;
                }
                FUN_0ca46938(iVar2,0x400,0x2cbe8de4);
              }
              FUN_0c1feff0(iVar9);
              goto LAB_0c54ac96;
            }
            uVar3 = 0xff;
            uVar8 = 0x2cc2e5a8;
LAB_0c54ad0e:
            FUN_0ca4ef40(3,0,uVar8,0x2cdbc034,uVar3);
            FUN_0c1feff0(iVar9);
          }
        }
        FUN_0ca57f88(iVar2);
        goto LAB_0c54ac96;
      }
      FUN_0ca4ef40(3,0,0x2cc2e55c,0x2cdbc054,0x136);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc2d394,0x2cdbc054,0x124);
    }
  }
LAB_0c54acc2:
  iVar2 = 0;
LAB_0c54ac96:
  FUN_0c5474e8(param_1);
  return iVar2;
}


