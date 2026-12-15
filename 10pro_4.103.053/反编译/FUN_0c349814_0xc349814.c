// FUN_0c349814 @ 0xc349814  (thumb)

int FUN_0c349814(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_84 [68];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c5975d8();
  if (0x40 < uVar1) {
    return 7;
  }
  FUN_0ca4584c(0x20101dec);
  if (cRam20101e08 == '\x04') {
    iVar5 = FUN_0ca4eea8(0x20101c68,param_2,0x40);
    if ((iVar5 != 0) && (iVar5 = FUN_0c35e600(0,param_2), iVar5 == 0)) {
      FUN_0ca4ee20(0x20101c68,param_2,0x40);
      FUN_0ca4ecfc(auStack_84,0x20101c68,0x40);
      uStack_3c = uRam20101cb4;
      uStack_38 = (uint)bRam20101cb8;
      uStack_34 = (uint)bRam20101cb9;
      uStack_40 = uRam20101cb0;
      uStack_30 = uRam20101cba;
      uStack_2c = uRam20101cbe;
      uStack_28 = uRam20101cc2;
      uStack_24 = uRam20101cc6;
      FUN_0c351abc(auStack_84);
      FUN_0ca458a8(0x20101dec);
      if (iRam20101e14 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iRam20101e14 + 4);
      iVar7 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar7);
      for (iVar5 = FUN_0c347f3c(uVar6); iVar5 != 0; iVar5 = FUN_0c347f5c(uVar6,iVar5)) {
        piVar2 = (int *)FUN_0c347f80(iVar5);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x10), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar3,param_2);
        }
      }
      FUN_0ca458a8(iVar7);
      return 0;
    }
  }
  else {
    iVar5 = 2;
  }
  FUN_0ca458a8(0x20101dec);
  return iVar5;
}


