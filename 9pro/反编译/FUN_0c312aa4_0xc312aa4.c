// FUN_0c312aa4 @ 0xc312aa4  (thumb)

void FUN_0c312aa4(int param_1)

{
  short sVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c30e788(param_1 + 0x48);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x104;
  }
  else {
    sVar1 = *(short *)(extraout_r1 + 0x14);
    if (((int)((uint)*(byte *)(extraout_r1 + 0x17) << 0x1f) < 0) ||
       (iVar2 = FUN_0c30e722(param_1,sVar1), iVar2 != 0)) {
      if ((sVar1 != 0xc35) && (*(char *)(extraout_r1 + 0x16) != -1)) {
        if (*(int *)(param_1 + 0x60) == 0) {
          *(int *)(param_1 + 0x60) = extraout_r1;
        }
        FUN_0c312884(param_1);
        return;
      }
      FUN_0c30f4f0(param_1,extraout_r1);
      uVar3 = 0;
      uVar4 = 0x7b;
      goto LAB_0c312afa;
    }
    uVar3 = 1;
  }
  uVar4 = 0x70;
LAB_0c312afa:
  FUN_0c3134ac(param_1,extraout_r1,0,0,uVar3,uVar4);
  return;
}


