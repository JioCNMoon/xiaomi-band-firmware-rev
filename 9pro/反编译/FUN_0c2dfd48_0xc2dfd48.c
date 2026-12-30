// FUN_0c2dfd48 @ 0xc2dfd48  (thumb)

int FUN_0c2dfd48(undefined4 param_1,short param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  arc_rounded(param_1,&uStack_1c);
  sVar1 = FUN_0c1bae32(param_1,0);
  iVar2 = (int)(short)(param_2 + uStack_1c._2_2_ + sVar1);
  FUN_0c06b0e8(6,0x2c6e5be4,0x2c68b4ac,0x2c6e85a5,iVar2,param_3);
  if (iVar2 < param_3) {
    iVar2 = param_3;
  }
  return iVar2;
}


