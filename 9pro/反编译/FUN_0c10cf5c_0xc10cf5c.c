// FUN_0c10cf5c @ 0xc10cf5c  (thumb)

undefined4 FUN_0c10cf5c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_1c;
  
  iVar1 = FUN_0c10ae4e(param_1,&iStack_1c);
  iVar2 = FUN_0c0fff38(param_1,iStack_1c + 1,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c0ffea4(param_1);
    if (0 < iVar3) {
      FUN_0c0ffe22(param_1,iStack_1c + 1);
      return 1;
    }
  }
  uVar4 = new_draw_detail_time(param_1,iStack_1c + 2,param_1 == iVar1,0);
  FUN_0c10514c(param_1,iVar1,iVar2,uVar4);
  return 1;
}


