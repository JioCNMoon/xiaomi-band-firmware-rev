// FUN_0c651800 @ 0xc651800  (thumb)

int FUN_0c651800(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  if (cRam20126d34 == '\0') {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c603830();
    uVar2 = *(uint *)(iVar1 + 0x70);
    if (uVar2 == param_1) {
      auStack_19[0] = (undefined1)*(undefined2 *)(param_2 + 8);
      FUN_0c130d20(6,0x2cc161dc,0x2cb9da58,0x2cd4b824);
      iVar1 = FUN_0c603830();
      iVar1 = FUN_0c727434(*(undefined1 *)(iVar1 + 0x68),uVar2 & 0xffff,auStack_19,1);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cc16210,0x2cb9da58,0x2cd4b824,iVar1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b824,param_1);
      iVar1 = -1;
    }
    FUN_0c130d20(6,0x2cc16234,0x2cb9da58,0x2cd4b824,iVar1);
  }
  return iVar1;
}


