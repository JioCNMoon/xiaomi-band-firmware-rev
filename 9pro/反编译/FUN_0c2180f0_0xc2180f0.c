// FUN_0c2180f0 @ 0xc2180f0  (thumb)

int FUN_0c2180f0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (7 < param_1) {
    return 0;
  }
  iVar1 = FUN_0c2180b8();
  puVar6 = (undefined4 *)(iVar1 + 0x10);
  uVar2 = *puVar6;
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  *puVar6 = param_2;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  if (param_1 == 2) {
    uVar3 = 5;
LAB_0c21813a:
    iVar4 = FUN_0c2eb050(uVar3,param_2,param_3);
  }
  else {
    if (param_1 != 7) {
      if (param_1 != 0) goto LAB_0c218142;
      uVar3 = 8;
      goto LAB_0c21813a;
    }
    iVar4 = FUN_0c2eb050(6,param_2,param_3);
    if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
      FUN_0c3ce970();
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0c218142:
  *puVar6 = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = uVar5;
  return 0;
}


