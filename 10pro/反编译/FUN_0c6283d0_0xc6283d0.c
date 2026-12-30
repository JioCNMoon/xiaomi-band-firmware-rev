// FUN_0c6283d0 @ 0xc6283d0  (thumb)

int FUN_0c6283d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c60c2cc(param_1,1,0);
  iVar2 = FUN_0c130bb0(iVar1,0x2e);
  if (iVar2 != 0) {
    FUN_0c609ddc(param_1,iVar1,iVar2 - iVar1);
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    burial_point_page_view_event(param_1,0xfff0b9d7,0x2cc05eb8);
    iVar2 = FUN_0c609a48(param_1,0xffffffff,0);
    if (iVar2 == 0) {
      FUN_0c60b864(param_1,0x2cc05e5c,0x2cc05eb8);
    }
    iVar2 = FUN_0c627d20(param_1,uVar3,iVar2,0x2cb9e350,0x2cb47aa8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar4 = FUN_0c628218(param_1,iVar2,iVar1);
    if (iVar4 == 0) {
      FUN_0c609e20(param_1,iVar2);
      iVar2 = 2;
    }
    else {
      if (iVar4 == 2) {
        FUN_0c609e7c(param_1,0x2cc05ec0,iVar1,iVar2);
        return 1;
      }
      uVar3 = FUN_0c609a48(param_1,1,0);
      uVar5 = FUN_0c609a48(param_1,0xffffffff,0);
      iVar2 = FUN_0c60b864(param_1,0x2cc05e7c,uVar3,iVar2,uVar5);
    }
  }
  return iVar2;
}


