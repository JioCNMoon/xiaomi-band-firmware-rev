// FUN_0c57e24c @ 0xc57e24c  (thumb)

void FUN_0c57e24c(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uStack_20;
  uint uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc3472c,0x2cc30ae0,0x2cbcaff0,uRam201043b0,*(undefined1 *)(param_1 + 0x30),
               param_2);
  bVar1 = *(byte *)(param_1 + 0x30);
  *(char *)(param_1 + 0x30) = (char)param_2;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    if ((param_2 & 4) != 0) {
      return;
    }
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x4208);
    FUN_0c5667f8(param_1,uStack_1c);
    if (*(int *)(param_1 + 0x2c) < 0) {
      param_2 = (uint)*(byte *)(param_1 + 0x30);
    }
    else {
      FUN_0c54f34c(param_1,0x2cdbc2cc,0);
      param_2 = (uint)*(byte *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
  }
  else if (bVar1 == 0) {
    return;
  }
  if (param_2 != 0) {
    return;
  }
  uStack_20 = 0x2cdbc2fc;
  uStack_1c = param_2;
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0,1);
  return;
}


