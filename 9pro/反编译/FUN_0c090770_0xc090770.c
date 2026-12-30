// FUN_0c090770 @ 0xc090770  (thumb)

undefined4 FUN_0c090770(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  param_4[1] = 0;
  iVar2 = FUN_0c0a6304();
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 5);
    param_4[1] = (uint)bVar1;
    iVar3 = FUN_0c071170(bVar1 + 1);
    *param_4 = iVar3;
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    iVar2 = draw_buf_rotate(iVar2,param_2,param_3,iVar3);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c070790(*param_4);
    *param_4 = 0;
  }
  return 0xffffffea;
}


