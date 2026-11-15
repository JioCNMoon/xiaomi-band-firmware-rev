//  @ 0xc31d800  (thumb)

int FUN_0c31d800(int *param_1,uint *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = func_0x0c317636(param_2,param_3);
  if (iVar2 == 0) {
    uVar4 = *param_2;
    param_2[1] = uVar4;
    *param_2 = uVar4 - param_4;
    if (((uint)param_1[4] <= (uint)param_1[3]) || (iVar5 = param_1[4] - param_1[3], iVar5 == 0)) {
      if (*param_3 == '\0') {
        return 0;
      }
      iVar5 = 0;
    }
    if (uVar4 <= uVar4 - param_4) {
      param_4 = 0;
    }
    uVar4 = iVar5 + param_4;
    if (uVar4 < 0x2ee1) {
      uVar3 = func_0x0c071170(uVar4);
      if (iVar5 != 0) {
        func_0x0c4349f0(uVar3,param_1[3],iVar5);
      }
      func_0x0c4349f0(uVar3 + iVar5,*param_2,param_4);
      func_0x0c070790(param_1[3]);
      *param_2 = uVar3;
      param_1[3] = uVar3;
      param_2[1] = uVar3 + uVar4;
      param_1[4] = uVar3 + uVar4;
      if (*param_3 != '\0') {
        iVar2 = *(int *)(param_1[1] + 8);
        cVar1 = *(char *)(param_1[1] + 0xe);
        if (cVar1 == '\x05') {
          iVar2 = iVar2 + 0x10;
        }
        else if (cVar1 == '\a') {
          iVar2 = iVar2 + 0x14;
        }
        else {
          if (cVar1 != '\x03') {
            return 0xe;
          }
          iVar2 = iVar2 + 10;
        }
        func_0x0c4349f0(iVar2,param_3,0x11);
        if (*param_1 != 0) {
          func_0x0c30ec40(param_1);
        }
        refreshPage(param_1);
        iVar2 = 0xcccc;
      }
    }
    else {
      iVar2 = 6;
    }
  }
  return iVar2;
}


