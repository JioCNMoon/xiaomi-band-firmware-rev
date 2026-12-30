// FUN_0c408904 @ 0xc408904  (thumb)

void FUN_0c408904(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_ffffffd8;
  undefined1 uVar8;
  undefined4 uVar7;
  
  uVar8 = (undefined1)((uint)in_stack_ffffffd8 >> 0x18);
  if ((param_2 != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    FUN_0c990c88();
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (0 < param_5)) {
    func_0x0c4c8d60(*(int *)(param_1 + 0x54),0x2cbbd668,param_5);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar3 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(param_1 + 0x50),uVar3);
    if (param_6 == '\0') {
      func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),2);
    }
    else {
      func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),3);
    }
  }
  if (((param_3 != 0) && (*(int *)(param_1 + 0x3c) != 0)) &&
     (func_0x0c4c9490(*(int *)(param_1 + 0x3c),param_3), *(char *)(param_1 + 0x62) != '\0')) {
    FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (param_4 == 0) {
    if (iVar4 == 0) {
      return;
    }
    func_0x0c4c9490(iVar4,0);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x40),1);
    cVar1 = *(char *)(param_1 + 99);
  }
  else {
    if (iVar4 == 0) {
      if (*(char *)(param_1 + 99) == '\0') {
        uVar3 = func_0x0c4c8f30();
      }
      else {
        uVar3 = FUN_0c9a66bc(*(undefined4 *)(param_1 + 0x38));
      }
      *(undefined4 *)(param_1 + 0x40) = uVar3;
      iVar4 = func_0x0c4c9448(param_1,0x90000,0x5a);
      iVar5 = func_0x0c4c9448(param_1,0xa0000,0x5a);
      uVar2 = func_0x0c4c9448(param_1,0xa0000,0x59);
      iVar6 = func_0x0c4c9448(param_1,0xa0000,0x58);
      uVar7 = CONCAT13(uVar8,(int3)iVar6);
      uVar3 = func_0x0c4c9448(param_1,0xa0000,0x5c,(uint)(iVar6 << 8) >> 0x18,uVar7,iVar6);
      func_0x0c4c8e78(*(undefined4 *)(param_1 + 0x40),iVar5,0);
      func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x40),uVar2,0);
      func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x40),uVar7,0);
      func_0x0c4c9560(*(undefined4 *)(param_1 + 0x40),uVar3,0);
      func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x40),1);
      func_0x0c4c8628(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
                      *(undefined4 *)(iVar5 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),1,0,*(int *)(iVar4 + 0xc) + 2);
      iVar4 = *(int *)(param_1 + 0x40);
    }
    func_0x0c4c9490(iVar4,param_4);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x40),1);
    cVar1 = *(char *)(param_1 + 99);
  }
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x40));
  return;
}


