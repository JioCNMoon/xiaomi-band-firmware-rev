// FUN_0c625a04 @ 0xc625a04  (thumb)

undefined4 FUN_0c625a04(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (0 < iVar1) {
    iVar1 = FUN_0c609a48(param_1,1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c60c160(param_1,1,0x2cc05b94);
      if (*(int *)(iVar1 + 4) == 0) {
        FUN_0c60b864(param_1,0x2cc05c24);
      }
      FUN_0c609338(param_1,1);
    }
    else {
      piVar2 = (int *)draw_detail_description(param_1,8,0);
      piVar2[1] = 0;
      FUN_0c60c0e4(param_1,0x2cc05b94);
      *piVar2 = 0;
      piVar2[1] = (int)&UNK_0c6e57ed;
      iVar3 = aKz(iVar1,0x2ccba568);
      *piVar2 = iVar3;
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar5 = FUN_0c1306fc(*puVar4);
        FUN_0c60b864(param_1,0x2cc05c08,iVar1,uVar5);
      }
    }
    FUN_0c60a6d8(param_1,0xfff0b9d8,0x2cc05bc4);
  }
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05bc4);
  return 1;
}


