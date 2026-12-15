// FUN_0c7ad398 @ 0xc7ad398  (thumb)

void FUN_0c7ad398(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596168(param_1,0x2cde4694);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a9b4,0x2cca1904,0x2cde4668);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x560);
    if (iVar1 != 0) {
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 0x34) != 0) {
        func_0x0c5963f0(*(int *)(iVar1 + 0x34),iVar1);
        if (param_2 == 0) {
          FUN_0c7ad0c4();
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        else {
          FUN_0c7ad0f0(*(undefined4 *)(iVar1 + 0x34));
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x38);
          if (*(int *)(iVar1 + 0x40) != 0) {
            if (param_2 == 0) {
              FUN_0c87ee40();
              if (iVar2 != 0) {
                (*(code *)0x1c029345)(iVar2,1);
                return;
              }
            }
            else {
              FUN_0c87edfc();
              if (iVar2 != 0) {
                (*(code *)0x1c029299)(iVar2,1);
                return;
              }
            }
          }
          return;
        }
        return;
      }
      return;
    }
  }
  return;
}


