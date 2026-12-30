// FUN_0c33cbf8 @ 0xc33cbf8  (thumb)

void FUN_0c33cbf8(int param_1)

{
  short sVar1;
  int iVar2;
  byte abStack_21 [5];
  
  FUN_0c130d20(6,0x2cb67438,0x2cd064dc);
  sVar1 = 0x14;
  do {
    FUN_0c141fe0(1,param_1 + 0x88);
    if (25000 < (uint)((*(int *)(param_1 + 0x88) * 1000000 + *(int *)(param_1 + 0x90) / 1000 +
                       *(int *)(param_1 + 0x78) * -1000000) - *(int *)(param_1 + 0x80) / 1000))
    break;
    sVar1 = sVar1 + -1;
    FUN_0c135d0c(2000);
  } while (sVar1 != 0);
  abStack_21[0] = 0x10;
  FUN_0c33d31c(param_1,0xf,1,abStack_21);
  iVar2 = 200;
  do {
    abStack_21[0] = 0;
    FUN_0c33d3c8(param_1,0xe,1,abStack_21);
    if ((int)((uint)abStack_21[0] << 0x1f) < 0) break;
    FUN_0c130d20(6,0x2cb67450,0x2cd064dc);
    FUN_0c135d0c(2000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0c130d20(6,0x2cb67470,0x2cd06534,0);
  *(undefined1 *)(param_1 + 0x3f8) = 0;
  FUN_0c33d46c(param_1,6,1,0);
  abStack_21[0] = 0;
  FUN_0c33d3c8(param_1,2,1,abStack_21);
  return;
}


