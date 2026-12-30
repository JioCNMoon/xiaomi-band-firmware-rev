// FUN_0c628314 @ 0xc628314  (thumb)

undefined4 FUN_0c628314(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  burial_point_page_view_event(param_1,0xfff0b9d7,0x2cc05eb8);
  iVar2 = FUN_0c609a48(param_1,0xffffffff,0);
  if (iVar2 == 0) {
    FUN_0c60b864(param_1,0x2cc05e5c,0x2cc05eb8);
  }
  iVar2 = FUN_0c627d20(param_1,uVar1,iVar2,0x2cb9e350,0x2cb47aa8);
  if (iVar2 != 0) {
    iVar3 = FUN_0c628218(param_1,iVar2,uVar1);
    if (iVar3 != 0) {
      uVar1 = FUN_0c609a48(param_1,1,0);
      uVar4 = FUN_0c609a48(param_1,0xffffffff,0);
      uVar1 = FUN_0c60b864(param_1,0x2cc05e7c,uVar1,iVar2,uVar4);
      return uVar1;
    }
    FUN_0c609e20(param_1,iVar2);
    return 2;
  }
  return 1;
}


