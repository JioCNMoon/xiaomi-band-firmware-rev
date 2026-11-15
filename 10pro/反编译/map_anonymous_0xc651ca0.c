// map_anonymous @ 0xc651ca0  (FUN_0c3a2658)

int map_anonymous(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_14;
  
  func_0x0c130d20(6,0x2cc16540,0x2cb9da58,0x2cd4b784);
  iVar1 = func_0x0c603830();
  if ((*(uint *)(iVar1 + 0x38) == param_2) ||
     (iVar1 = func_0x0c603830(), *(uint *)(iVar1 + 0x44) == param_2)) {
    uStack_14 = CONCAT31(uStack_14._1_3_,(char)param_1);
    iVar1 = func_0x0c603830();
    iVar1 = func_0x0c72739c(*(undefined1 *)(iVar1 + 0x34),param_2 & 0xffff,&uStack_14,1);
  }
  else {
    iVar1 = func_0x0c603830();
    if ((param_2 != *(uint *)(iVar1 + 0x3c)) &&
       (iVar1 = func_0x0c603830(), param_2 != *(uint *)(iVar1 + 0x40))) {
      func_0x0c130d20(3,0x2cc1646c,0x2cb9da58,0x2cd4b784,param_2);
      return -1;
    }
    uStack_14 = param_1;
    iVar1 = func_0x0c603830();
    iVar1 = func_0x0c72739c(*(undefined1 *)(iVar1 + 0x34),param_2 & 0xffff,&uStack_14);
  }
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c130d20(3,0x2cc16448,0x2cb9da58,0x2cd4b784,iVar1);
  return iVar1;
}


