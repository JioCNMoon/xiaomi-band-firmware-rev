// FUN_0c7811c8 @ 0xc7811c8  (thumb)

void FUN_0c7811c8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0x2010e8a8;
  iVar3 = 0;
  iVar4 = 0x2010e8a8;
  while (piVar1 = (int *)(iVar4 + 8), iVar4 = iVar4 + 0x14, param_1 != *piVar1) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xa3) {
      FUN_0ca4ef40(3,0,0x2cc9306c,0x2cc92be8,0x2cdde200,param_1);
      return;
    }
  }
  iVar3 = 0;
  nfc_factory_force_rf_cb_2(0x2010e8a8,0xa3);
  FUN_0c780dc0(0x2010e8a8,0,0xa2);
  uVar6 = 0;
  while (((-1 < (int)((uint)*(byte *)(iVar3 * 0x14 + 0x2010e8b9) << 0x1f) ||
          (iVar4 = FUN_0c77ff24(*(undefined4 *)(iVar5 + 8)), iVar4 != 0)) ||
         (uVar6 = uVar6 + 1, uVar6 < 0x1a))) {
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 0x14;
    if (iVar3 == 0xa3) {
LAB_0c781232:
      uRam2010e8a0 = uVar6;
      uRam2010e8a4 = uVar6;
      iVar3 = FUN_0ca58054(0xcbc);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,0x2010e8a8,0xcbc);
        iVar4 = FUN_0c8eea70(0xc780b51,iVar3,0);
        if (iVar4 < 0) {
          FUN_0ca4ef40(4,0,0x2cc93008,0x2cc92be8,0x2cdde244);
          uVar2 = FUN_0c780954();
          iVar4 = FUN_0c5f353c(uVar2,0x2cdde26c,iVar3,0xcbc);
          FUN_0ca57f88(iVar3);
          if (iVar4 < 0) {
            FUN_0ca4ef40(3,0,0x2cc92f50,0x2cc92be8,0x2cdde22c,iVar4,0xcbc);
          }
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc92fe0,0x2cc92be8,0x2cdde244,0xcbc);
      return;
    }
  }
  uVar6 = 0x19;
  goto LAB_0c781232;
}


