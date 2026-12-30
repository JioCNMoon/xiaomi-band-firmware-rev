// FUN_0c651dd8 @ 0xc651dd8  (thumb)

int FUN_0c651dd8(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_1c [2];
  
  FUN_0c130d20(6,0x2cc165ac,0x2cb9da58,0x2cd4b748);
  iVar1 = FUN_0c603830();
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == param_2) {
    auStack_1c[0] = param_1;
    iVar1 = FUN_0c603830();
    iVar1 = FUN_0c72739c(*(undefined1 *)(iVar1 + 8),uVar2 & 0xffff,auStack_1c);
  }
  else {
    iVar1 = FUN_0c603830();
    if ((param_2 != *(uint *)(iVar1 + 0x10)) &&
       (iVar1 = FUN_0c603830(), param_2 != *(uint *)(iVar1 + 0x14))) {
      FUN_0c130d20(3,0x2cc1646c,0x2cb9da58,0x2cd4b748,param_2);
      return -1;
    }
    auStack_1c[0] = CONCAT31(auStack_1c[0]._1_3_,(char)param_1);
    iVar1 = FUN_0c603830();
    iVar1 = FUN_0c72739c(*(undefined1 *)(iVar1 + 8),param_2 & 0xffff,auStack_1c,1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc16448,0x2cb9da58,0x2cd4b748,iVar1);
  return iVar1;
}


