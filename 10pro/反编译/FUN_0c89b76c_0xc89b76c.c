// FUN_0c89b76c @ 0xc89b76c  (thumb)

undefined4
FUN_0c89b76c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,int param_13)

{
  int iVar1;
  int iVar2;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s10;
  undefined4 in_s11;
  int *piStack00000010;
  
  iVar1 = *(int *)(param_12 + 8);
  iVar2 = *(int *)(param_12 + 0x10);
  piStack00000010 = (int *)param_11;
  piStack00000010 = (int *)FUN_0c689664(0x40);
  if (piStack00000010 != (int *)0x0) {
    *(ulonglong *)(piStack00000010 + 4) = CONCAT44(param_2,param_1);
    *(ulonglong *)(piStack00000010 + 6) = CONCAT44(param_4,param_3);
    *(ulonglong *)(piStack00000010 + 8) = CONCAT44(param_6,param_5);
    *(ulonglong *)(piStack00000010 + 10) = CONCAT44(param_8,param_7);
    *(ulonglong *)(piStack00000010 + 0xc) = CONCAT44(in_s9,in_s8);
    *(ulonglong *)(piStack00000010 + 0xe) = CONCAT44(in_s11,in_s10);
    piStack00000010[2] = iVar2;
    *piStack00000010 = 0x2cdb2884;
  }
  FUN_0c88e374(iVar1 + 0x4c,&param_13);
  if (piStack00000010 != &param_13) {
    if (piStack00000010 != (int *)0x0) {
      (**(code **)(*piStack00000010 + 0x14))();
    }
    return 0;
  }
  (**(code **)(param_13 + 0x10))();
  return 0;
}


