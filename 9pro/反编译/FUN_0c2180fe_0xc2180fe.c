// FUN_0c2180fe @ 0xc2180fe  (thumb)

int FUN_0c2180fe(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  *unaff_r7 = param_2;
  unaff_r7[1] = param_3;
  if (in_CY && !in_ZR) {
    return 0;
  }
  iVar1 = FUN_0c2180b8();
  puVar6 = (undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  unaff_r7[2] = *puVar6;
  unaff_r7[3] = uVar3;
  uVar3 = unaff_r7[1];
  *puVar6 = *unaff_r7;
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  if (param_1 == 2) {
    uVar3 = 5;
    uVar4 = *unaff_r7;
    uVar5 = unaff_r7[1];
LAB_0c21813a:
    iVar2 = FUN_0c2eb050(uVar3,uVar4,uVar5);
  }
  else {
    if (param_1 != 7) {
      if (param_1 != 0) goto LAB_0c218142;
      uVar4 = *unaff_r7;
      uVar5 = unaff_r7[1];
      uVar3 = 8;
      goto LAB_0c21813a;
    }
    iVar2 = FUN_0c2eb050(6,*unaff_r7,unaff_r7[1]);
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      FUN_0c3ce970();
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0c218142:
  uVar3 = unaff_r7[3];
  *puVar6 = unaff_r7[2];
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  return 0;
}


