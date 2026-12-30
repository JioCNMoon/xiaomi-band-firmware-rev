// FUN_0c3f66b0 @ 0xc3f66b0  (thumb)

uint FUN_0c3f66b0(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0c5ed170(1,0x2cb85818,0x2cd18d78,param_1,param_3);
  }
  else {
    bVar3 = param_4 == 0;
    if (bVar3) {
      param_4 = 0xe8;
    }
    uVar1 = (undefined1)param_4;
    if (!bVar3) {
      uVar1 = 0xe0;
    }
    uVar2 = param_3 + 4;
    *(undefined1 *)(param_1 + 3) = uVar1;
    cVar4 = 0x3ff < uVar2;
    *(char *)((int)param_1 + 0xf) = (char)param_3;
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    *(char *)((int)param_1 + 0xe) = (char)(param_3 >> 8);
    if (uVar2 < 0x401) {
      func_0x0c4c8db0(param_1 + 4);
      uVar2 = (*(code *)param_1[1])(param_1,param_1 + 3,uVar2,*param_1);
      if (cVar4 != '\0') {
        return uVar2 & (int)uVar2 >> 0x20;
      }
      return param_3;
    }
    FUN_0c5ed170(1,0x2cb85840,0x2cd18d78,param_3);
  }
  return 0xffffffff;
}


