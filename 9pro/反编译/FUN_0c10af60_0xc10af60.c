// FUN_0c10af60 @ 0xc10af60  (thumb)

undefined4 FUN_0c10af60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined1 auStack_84 [104];
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c10ae4e(param_1,&iStack_8c);
  uVar2 = calculate_whether_have_fes(param_1,iStack_8c + 1);
  uVar3 = calculate_whether_have_fes(param_1,iStack_8c + 2);
  iVar4 = FUN_0c0f7e52(iVar1,uVar2,auStack_84);
  if (iVar4 == 0) {
    uVar2 = FUN_0c105334(param_1,iStack_8c + 1,0x2c64c229);
  }
  else {
    FUN_0c10541c(param_1,iStack_8c + 3);
    FUN_0c0ffd16(param_1,iStack_8c + 3);
    FUN_0c106984(param_1,iVar1,1);
    FUN_0c0ffc58(param_1,iVar1,1);
    puStack_88 = (undefined4 *)0x0;
    iVar4 = FUN_0c0f7e7c(iVar1,uStack_1c,uVar3,&puStack_88);
    if (iVar4 == 0) {
      FUN_0c0ffd16(iVar1,0xfffffffe);
    }
    else {
      iVar5 = *(int *)(iVar1 + 0xc);
      uVar2 = *(undefined4 *)(iVar5 + -0xc);
      *puStack_88 = *(undefined4 *)(iVar5 + -0x10);
      puStack_88[1] = uVar2;
      *(undefined1 *)(puStack_88 + 2) = *(undefined1 *)(iVar5 + -8);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x10;
    }
    update_bar_color(param_1,iVar4);
    uVar2 = 1;
  }
  return uVar2;
}


