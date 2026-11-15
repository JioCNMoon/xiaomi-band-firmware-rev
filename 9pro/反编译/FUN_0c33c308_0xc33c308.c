//  @ 0xc33c308  (thumb)

undefined4 FUN_0c33c308(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_4;
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c323db8(param_2);
    param_4 = param_4 | param_3 << 8;
    *(short *)(iVar1 + 6) = (short)param_4;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = FUN_0c323de0(&UNK_0c3ad0ad,iVar1,param_4,0,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6f974a,0x2c6fd50c,iVar1);
    }
  }
  return 0xffffffff;
}


