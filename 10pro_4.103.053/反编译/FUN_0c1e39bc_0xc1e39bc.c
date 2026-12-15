// FUN_0c1e39bc @ 0xc1e39bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f06c2) */

int FUN_0c1e39bc(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_3 == (int *)0x0) {
    return param_1;
  }
  iRam200fe330 = iRam200fe330 - *param_3;
  FUN_0ca57f88();
  iVar2 = FUN_0c1daf38();
  if (iVar2 != 0) {
    iVar3 = FUN_0c1e3aa0();
    iVar2 = FUN_0cab9f74(uRam200cf94c);
    if (((iVar2 == 0) && (iVar3 < 0x400)) && (cRam200fea70 != '\0')) {
      cRam200fea70 = 0;
      if (iRam200fea74 != 0) {
        FUN_0c1e7488();
      }
      cRam200fea70 = 0;
      FUN_0ca4ef40(6,0,0x2cbd2c44,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b9a4);
      pcVar1 = pcRam200fea78;
      if ((pcRam200fea78 == (char *)0x0) || (*pcRam200fea78 == '\0')) {
        FUN_0ca4ef40(3,0,0x2cbd2a34,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b964,unaff_r4,unaff_r5,unaff_r7,
                     in_lr);
        iVar2 = -1;
      }
      else {
        if (pcRam200fea78[0x11] != '\0') {
          FUN_0c348924(*(undefined4 *)(pcRam200fea78 + 4),0x800,&UNK_0c1f025d,0);
          pcVar1[0x11] = '\0';
        }
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  return iVar2;
}


