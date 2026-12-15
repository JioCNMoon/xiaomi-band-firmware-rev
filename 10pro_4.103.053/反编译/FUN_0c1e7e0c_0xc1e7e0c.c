// FUN_0c1e7e0c @ 0xc1e7e0c  (thumb)

undefined4 FUN_0c1e7e0c(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 5;
  }
  if (param_2 == (byte *)0x0) {
    return 5;
  }
  iVar1 = ps_record_2(0xff,1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd0150,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a230);
    uVar2 = 4;
  }
  else {
    uVar2 = FUN_0c914c94();
    iVar3 = FUN_0c54c588(uVar2,iVar1,0);
    if (iVar3 < 1) {
      uVar2 = FUN_0c914c94();
      FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a230,uVar2);
      FUN_0ca57f88(iVar1);
      return 2;
    }
    iVar3 = func_0x0c5975d8(iVar1);
    if ((int)(uint)*param_2 <= iVar3) {
      FUN_0ca57f88(iVar1);
      return 9;
    }
    FUN_0ca46938(param_1,(uint)*param_2,0x2cbe8de4,iVar1);
    *param_2 = (byte)iVar3;
    FUN_0ca57f88(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


