// FUN_0c209d40 @ 0xc209d40  (thumb)

int FUN_0c209d40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar3 = uRam2cd80e38;
  uVar2 = uRam2cd80e34;
  uVar1 = uRam2cd80e30;
  uVar8 = uRam2cd80e2c;
  piVar4 = (int *)FUN_0ca57fd4(8);
  if (piVar4 == (int *)0x0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    *puVar7 = 0xc;
  }
  else {
    iVar5 = FUN_0ca4ea60(param_2,0x2cbda160);
    if ((iVar5 == 0) && (iVar5 = FUN_0ca4ea60(param_2,0x2cbda164), iVar5 == 0)) {
      iVar5 = FUN_0ca4edf8(param_2,0x72);
      if (iVar5 == 0) {
        iVar5 = FUN_0ca4edf8(param_2,0x77);
        if (iVar5 == 0) {
          FUN_0ca57f88(piVar4);
          puVar7 = (undefined4 *)FUN_0ca40254();
          *puVar7 = 0x16;
          return 0;
        }
        uVar10 = 0x402;
        uVar9 = 2;
      }
      else {
        uVar10 = 0x401;
        uVar9 = 1;
      }
    }
    else {
      uVar10 = 0x403;
      uVar9 = 3;
    }
    iVar5 = FUN_0ca4edf8(param_2,0x65);
    if (iVar5 == 0) {
      uVar10 = uVar9;
    }
    iVar5 = FUN_0c209b1c(param_1,uVar10,piVar4 + 1);
    if (-1 < iVar5) {
      *piVar4 = iVar5;
      iVar6 = FUN_0ca47f28(piVar4,param_2,uVar8,uVar1,uVar2,uVar3);
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar7;
        FUN_0c209cc0(iVar5,piVar4[1]);
        FUN_0ca57f88(piVar4);
        puVar7 = (undefined4 *)FUN_0ca40254();
        *puVar7 = uVar8;
        return 0;
      }
      return iVar6;
    }
    FUN_0ca57f88(piVar4);
  }
  return 0;
}


