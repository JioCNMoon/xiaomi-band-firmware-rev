// FUN_0c7ad2e8 @ 0xc7ad2e8  (thumb)

void FUN_0c7ad2e8(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c595ce0(0x2cde4694);
  if (iVar2 == 1) {
    iVar2 = func_0x0c596998(param_2);
    if (iVar2 == 9) {
      param_4 = *param_2;
      iVar2 = *(int *)(param_4 + 0x560);
      if (iVar2 != 0) {
        bVar1 = false;
LAB_0c7ad31c:
        if (iVar2 == 0) {
          return;
        }
        if (*(int *)(iVar2 + 0x34) != 0) {
          func_0x0c5963f0(*(int *)(iVar2 + 0x34),iVar2);
          if (bVar1) {
            FUN_0c7ad0f0(*(undefined4 *)(iVar2 + 0x34));
            iVar2 = *(int *)(iVar2 + 0x34);
          }
          else {
            FUN_0c7ad0c4();
            iVar2 = *(int *)(iVar2 + 0x34);
          }
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0x38);
            if (*(int *)(iVar2 + 0x40) != 0) {
              if (bVar1) {
                FUN_0c87edfc();
                if (iVar3 != 0) {
                  (*(code *)0x1c029299)(iVar3,1,param_3,param_4);
                  return;
                }
              }
              else {
                FUN_0c87ee40();
                if (iVar3 != 0) {
                  (*(code *)0x1c029345)(iVar3,1,param_3,param_4);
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
    else if (iVar2 == 0xd) {
      iVar3 = *param_2;
      iVar2 = func_0x0c596908(param_2);
      *(int *)(iVar3 + 0x560) = iVar2;
      if (iVar2 != 0) {
        bVar1 = true;
        goto LAB_0c7ad31c;
      }
    }
  }
  return;
}


