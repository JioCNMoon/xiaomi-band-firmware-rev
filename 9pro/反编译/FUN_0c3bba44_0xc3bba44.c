// FUN_0c3bba44 @ 0xc3bba44  (thumb)

undefined4 FUN_0c3bba44(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  sVar1 = *(short *)(param_1 + 0x82);
  iVar3 = (int)*(short *)(param_1 + 0x80);
  do {
    if (sVar1 < iVar3) {
      return 0;
    }
    iVar2 = FUN_0c3bdcb2(param_1,iVar3);
    if (iVar2 != 0) {
      FUN_0c1ba580(&uStack_20,iVar2 + 0x14);
      if (((int)uStack_20._2_2_ - (int)*(short *)(param_1 + 0x16) <= (int)*(short *)(param_1 + 0xaa)
          ) && ((int)*(short *)(param_1 + 0xaa) <=
                (int)uStack_1c._2_2_ - (int)*(short *)(param_1 + 0x16))) {
        if (*(undefined4 **)(iVar2 + 0x10) == (undefined4 *)0x0) {
          return 0;
        }
        return **(undefined4 **)(iVar2 + 0x10);
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


