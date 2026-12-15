// FUN_0c57af44 @ 0xc57af44  (thumb)

int FUN_0c57af44(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int *unaff_r5;
  undefined4 *unaff_r7;
  
  FUN_0ca4ef40(3,0,0x2cc32ed8,0x2cc34040);
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[3];
  unaff_r7[3] = unaff_r7[1];
  unaff_r7[2] = *unaff_r7;
  pcVar5 = *(code **)(*unaff_r5 + 0x4c);
  if (pcVar5 == (code *)0xc56fac1) {
    iVar1 = 0x2ccef414;
  }
  else {
    iVar1 = (*pcVar5)();
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0ca284b8(iVar1,0x407,0x1b6);
  iVar2 = FUN_0c570584();
  if (iVar1 < 1) {
    return iVar2;
  }
  FUN_0ca2ac70(iVar1);
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[2];
  unaff_r7[2] = pcVar5;
  uVar3 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar3,iVar1);
  if (iVar1 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    *piVar4 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


