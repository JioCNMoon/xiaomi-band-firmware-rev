// FUN_0c781be0 @ 0xc781be0  (thumb)

undefined4 FUN_0c781be0(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r9;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      iVar1 = FUN_0c781800();
      iVar1 = (**(code **)(iVar1 + 8))(uVar3 & 0xff);
      if ((((iVar1 == 0) || ((uVar3 & 0xffff) < param_3)) || (*(byte *)(iVar1 + 0xc) != param_1)) ||
         (iVar2 = FUN_0c77ff24(*(undefined4 *)(iVar1 + 8)), iVar2 != 0)) break;
      if (unaff_r9 == uVar4) {
        return *(undefined4 *)(iVar1 + 4);
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 1 & 0xffff;
      if (uVar3 == 0xa3) goto LAB_0c781c32;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0xa3);
LAB_0c781c32:
  FUN_0ca4ef40(4,0,0x2cc93174,0x2cc92be8);
  return 0;
}


