// FUN_0c629124 @ 0xc629124  (thumb)

undefined4 FUN_0c629124(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_228 [2];
  undefined1 auStack_220 [528];
  
  uVar1 = FUN_0c6099c8(param_1,2);
  FUN_0c60c280(param_1,1,6);
  FUN_0c6090bc(param_1,1);
  auStack_228[0] = 0;
  iVar2 = draw_chart_parent(param_1,&UNK_0c6e8da1,auStack_228,uVar1);
  if (iVar2 == 0) {
    FUN_0c60c550(auStack_220);
    return 1;
  }
  uVar1 = FUN_0c60b864(param_1,0x2cc06260);
  return uVar1;
}


