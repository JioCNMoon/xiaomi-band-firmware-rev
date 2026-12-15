// FUN_0c890738 @ 0xc890738  (thumb)

void FUN_0c890738(int param_1)

{
  byte bVar1;
  char cVar2;
  uint extraout_r1;
  uint uVar3;
  uint unaff_r5;
  
  if (*(char *)(param_1 + 0x97) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x95);
    if (((((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) &&
        ((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0)) &&
       (((0 < *(int *)(param_1 + 0x90) && (*(int *)(param_1 + 0x84) != -1)) &&
        (*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x90))))) {
      cVar2 = func_0x0c596100(param_1,bVar1 & 2,0x27);
      uVar3 = extraout_r1;
      if (cVar2 == '\x01') {
        unaff_r5 = 0xd;
        uVar3 = 0xfe;
      }
      if (cVar2 != '\x01') {
        unaff_r5 = 0xe;
        uVar3 = 0xfd;
      }
      if (*(int *)(param_1 + 0x84) != 0) {
        unaff_r5 = 0xf;
      }
      if (*(int *)(param_1 + 0x84) == *(int *)(param_1 + 0x90) + -1) {
        unaff_r5 = unaff_r5 & uVar3;
      }
      uVar3 = func_0x0c595e18(param_1);
      if (uVar3 != unaff_r5) {
        FUN_0ca4ef40(6,0,0x2ccc1bd8,0x2ccbe4d8,0x2cdfac50,*(undefined4 *)(param_1 + 0x84),
                     *(undefined4 *)(param_1 + 0x90),unaff_r5);
        (*(code *)0x1c02d331)(param_1,unaff_r5);
        return;
      }
    }
  }
  return;
}


