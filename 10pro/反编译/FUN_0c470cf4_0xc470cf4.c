// FUN_0c470cf4 @ 0xc470cf4  (thumb)

undefined4 FUN_0c470cf4(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char acStack_58 [68];
  
  func_0x0c4c8980(acStack_58,0,0x40);
  FUN_0c12a83c(acStack_58,0x2cb9f9b0,0x2cb9f9a4);
  iVar1 = FUN_0c135784(acStack_58,0);
  if (iVar1 == 0) {
    pcVar5 = acStack_58;
    FUN_0c130d20(6,0x2cba0028,0x2cb60da8,0x2cd222a8,acStack_58);
    iVar1 = FUN_0c124528(acStack_58);
    if (iVar1 != 0) {
      do {
        pcVar2 = (char *)FUN_0c124590(iVar1);
        if (pcVar2 == (char *)0x0) goto LAB_0c470d5c;
      } while (*pcVar2 != '\b');
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar2;
      FUN_0c130d20(6,0x2cb9fe00,0x2cb60da8,0x2cd222a8,pcVar2);
      iVar3 = FUN_0c130c48(pcVar2,param_1,0x10);
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2cba0058,0x2cb60da8,0x2cd222a8,pcVar5);
        uVar4 = 1;
      }
      else {
LAB_0c470d5c:
        FUN_0c130d20(6,0x2cba0078,0x2cb60da8,0x2cd222a8,pcVar5);
        uVar4 = 0;
      }
      FUN_0c124564(iVar1);
      return uVar4;
    }
  }
  else {
    FUN_0c130d20(6,0x2cba009c,0x2cb60da8,0x2cd222a8,acStack_58);
  }
  return 0;
}


