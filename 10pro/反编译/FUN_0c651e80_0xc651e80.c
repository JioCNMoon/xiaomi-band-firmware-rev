// FUN_0c651e80 @ 0xc651e80  (thumb)

int FUN_0c651e80(undefined1 param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_19 [5];
  
  FUN_0c130d20(6,0x2cc165e4,0x2cb9da58,0x2cd4b728);
  iVar1 = FUN_0c603830();
  uVar3 = *(uint *)(iVar1 + 4);
  if (uVar3 == param_2) {
    auStack_19[0] = param_1;
    puVar2 = (undefined1 *)FUN_0c603830();
    iVar1 = FUN_0c72739c(*puVar2,uVar3 & 0xffff,auStack_19,1);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc16448,0x2cb9da58,0x2cd4b728,iVar1);
      return iVar1;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc1646c,0x2cb9da58,0x2cd4b728,param_2);
    iVar1 = -1;
  }
  return iVar1;
}


