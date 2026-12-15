// FUN_0c6fa190 @ 0xc6fa190  (thumb)

void FUN_0c6fa190(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76fbc,0x2cc0608c,0x2cdd50fc);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd50fc);
  }
  else {
    iVar5 = *(int *)(param_2 + 0x68);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77d08,0x2cc0608c,0x2cdd50fc);
    }
    else {
      iVar7 = *(int *)(param_2 + 0x18);
      if (*(char *)(iVar5 + 0x15) == '\x02') {
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc77834,0x2cc0608c,0x2cdd50fc);
          return;
        }
        if ((*(int *)(iVar5 + 4) == 0) ||
           (iVar4 = func_0x0c597140(*(int *)(iVar5 + 4),0x2cc760fc), iVar4 != 0)) {
          if (*(int *)(iVar5 + 8) != 0) {
            iVar7 = *(int *)(iVar5 + 8);
          }
        }
        else {
          iVar7 = *(int *)(iVar5 + 4);
        }
      }
      else if (*(char *)(iVar5 + 0x15) == '\x01') {
        if (*(int *)(iVar5 + 4) == 0) {
          FUN_0ca4ef40(3,0,0x2cc7780c,0x2cc0608c,0x2cdd50fc);
          return;
        }
        piVar6 = *(int **)(*(int *)(iVar5 + 4) + 4);
        if (piVar6 != (int *)0x0) {
          iVar7 = *piVar6;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc74368,0x2cc0608c,0x2cdd50fc);
      }
      uVar2 = func_0x0c597170(param_1);
      FUN_0c909364(uVar2,0x20119f5c,0xff,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c596ca0(uVar2,0);
      func_0x0c595c20(uVar2,iVar7);
      func_0x0c5974f0(uVar2);
      iVar5 = func_0x0c596de8(uVar2);
      func_0x0c596ca0(uVar2,2);
      if (iVar5 < 0xc4) {
        if (iVar5 < 0x70) {
          func_0x0c5964c0(uVar2,0x70);
          iVar5 = 200;
        }
        else {
          iVar5 = iVar5 + 0x58;
        }
      }
      else {
        func_0x0c5964c0(uVar2,0xca);
        iVar5 = 0x122;
      }
      func_0x0c5964c0(param_1,iVar5);
      uVar3 = func_0x0c5965a8(param_1);
      func_0x0c596f88(uVar3,1);
      FUN_0c6fa0f4(uVar3,*(undefined4 *)(param_2 + 0x24));
      cVar1 = func_0x0c596100(param_1,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c595b38(uVar2,3,0);
        func_0x0c597290(uVar3,8,0xffffffec,0);
        func_0x0c596ac8(uVar2,uVar3,0x11,0xfffffff4,0);
        return;
      }
      func_0x0c597290(uVar3,7,0x14,0);
      func_0x0c596ac8(uVar2,uVar3,0x14,0xc,0);
    }
  }
  return;
}


