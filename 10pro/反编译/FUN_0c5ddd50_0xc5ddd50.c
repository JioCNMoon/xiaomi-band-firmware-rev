// FUN_0c5ddd50 @ 0xc5ddd50  (thumb)

void FUN_0c5ddd50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  if (0 < iVar4) {
    do {
      iVar2 = param_2[1];
      iVar3 = param_1 * 0x20;
      iVar5 = iVar2 + param_1 * 0x20;
      iVar1 = FUN_0c67e40c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
      iVar2 = *(int *)(iVar2 + iVar3);
      if (iVar2 == 0xb) {
        if ((*(int *)(iVar5 + 4) == 2) && (*(int *)(iVar5 + 8) == 1)) {
          if (iVar1 == 0) {
            uRam2012415f = (char)iVar1;
            FUN_0c130d20(6,0x2cbf76d8,0x2cbf71b0,0x2cd425d8);
          }
          else {
            uRam2012415f = 1;
            FUN_0c130d20(6,0x2cbf7704,0x2cbf71b0,0x2cd425d8);
          }
          FUN_0c5e6fcc();
          iVar5 = param_2[1] + iVar3;
          iVar2 = *(int *)(param_2[1] + iVar3);
          goto LAB_0c5ddd66;
        }
      }
      else {
LAB_0c5ddd66:
        if (((iVar2 == 0x24) && (*(int *)(iVar5 + 4) == 2)) && (*(int *)(iVar5 + 8) == 3)) {
          if (iVar1 == 0) {
            uRam20124160 = (char)iVar1;
            FUN_0c130d20(6,0x2cbf7730,0x2cbf71b0,0x2cd425d8);
          }
          else {
            uRam20124160 = 1;
            FUN_0c130d20(6,0x2cbf7760,0x2cbf71b0,0x2cd425d8);
          }
          FUN_0c5e6fcc();
        }
        iVar4 = *param_2;
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar4);
  }
  return;
}


