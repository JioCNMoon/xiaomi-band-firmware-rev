// FUN_0ca62198 @ 0xca62198  (thumb)

int FUN_0ca62198(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  code *unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar3;
  bool bVar4;
  
  iVar1 = iRam200b9260;
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfe7f0,0x46);
    iVar2 = 0xb;
    bVar4 = false;
    param_2 = unaff_r8;
    param_3 = unaff_r9;
    goto LAB_0ca621dc;
  }
  if (0 < iRam200b9260) {
    unaff_r4 = 0;
    do {
      iVar2 = FUN_0ca669d4(unaff_r4);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 8) == param_1) {
          uVar3 = *(undefined4 *)(iVar2 + 0x34);
          FUN_0ca668c4();
          iVar2 = (*param_2)(uVar3,param_3);
          bVar4 = iVar2 == 0;
LAB_0ca621dc:
          if (!bVar4) {
            return iVar2;
          }
        }
        else {
          FUN_0ca668c4();
        }
      }
      unaff_r4 = unaff_r4 + 1;
    } while (iVar1 != unaff_r4);
  }
  return 0;
}


