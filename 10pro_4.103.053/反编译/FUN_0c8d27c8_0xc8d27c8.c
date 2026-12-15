// FUN_0c8d27c8 @ 0xc8d27c8  (thumb)

int FUN_0c8d27c8(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  iVar6 = param_2 + 8;
  func_0x0c596e18(auStack_a8,0,0x80);
  iVar1 = FUN_0c8afb74(iVar6,auStack_a8,0x80);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cccc118,0x2cc66bd0,0x2cdffd48);
  }
  else {
    iVar1 = FUN_0c8d1fcc(auStack_a8);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cccc144,0x2cc66bd0,0x2cdffd48);
    }
    else {
      iVar2 = FUN_0c8b8d50();
      iVar3 = FUN_0c8c1de4(param_1,iVar6,iVar1,iVar2);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cccc170,0x2cc66bd0,0x2cdffd48);
      }
      else {
        FUN_0c8c1fb4(iVar3,param_3,param_4);
        if (param_3 < *(uint *)(param_2 + 0x9c)) {
          iVar4 = *(int *)(param_2 + 0xa0);
          if (iVar4 == 0) {
            param_3 = 0;
          }
          else if (-1 < (int)param_3) {
            iVar5 = param_3 * 0x41 + iVar4;
            do {
              if (*(char *)(iVar5 + 0x40) != '\0') {
                param_3 = param_3 - 1;
              }
              bVar7 = iVar5 != iVar4;
              iVar5 = iVar5 + -0x41;
            } while (bVar7);
          }
        }
        else {
          param_3 = 0;
        }
        uStack_ac = param_3;
        FUN_0c8c282c(iVar3,&uStack_ac);
        iVar4 = ps_record_2(1,0x54);
        if (iVar4 != 0) {
          FUN_0ca46938(iVar4,0x40,0x2cbe8de4,iVar6);
          *(int *)(iVar4 + 0x40) = param_2;
          *(undefined4 *)(iVar4 + 0x44) = param_1;
          *(int *)(iVar4 + 0x48) = iVar1;
          *(int *)(iVar4 + 0x4c) = iVar3;
          *(int *)(iVar4 + 0x50) = iVar2;
          return iVar4;
        }
        FUN_0ca4ef40(3,0,0x2ccc9bf4,0x2cc66bd0,0x2cdffd48);
        FUN_0c8c1f8c(iVar3);
      }
      FUN_0c8d207c(iVar1);
      if (iVar2 != 0) {
        FUN_0c8b8e58(iVar2);
      }
    }
  }
  return 0;
}


