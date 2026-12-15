// FUN_0c2282c0 @ 0xc2282c0  (thumb)

undefined8 FUN_0c2282c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_4 != -1) {
    uVar2 = 0x2cbe23ec;
    if (param_5 == 0) {
      uVar2 = 0x2cbe26c4;
    }
LAB_0c2282ea:
    FUN_0c22687c(param_1,0x2cbe23e0,uVar2);
    return 0x600000000;
  }
  if (param_5 == 0) {
    if (8 < *(ushort *)(param_3 + 6) - 0x15) {
      uVar2 = 0x2cbe26c4;
      goto LAB_0c2282ea;
    }
  }
  else if (*(ushort *)(param_3 + 6) != 0x1e) {
    uVar2 = 0x2cbe23ec;
    goto LAB_0c2282ea;
  }
  piVar1 = *(int **)(*(int *)(param_3 + 0x20) + 0xc);
  *piVar1 = *piVar1 + 1;
  return CONCAT44(0xffffffff,piVar1);
}


