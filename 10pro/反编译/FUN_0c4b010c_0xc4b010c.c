// FUN_0c4b010c @ 0xc4b010c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b0102) */

void FUN_0c4b010c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  func_0x0c4c8ef0(param_1,param_2,0xe,param_4);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c408514(*unaff_r10);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0xc) = uVar1;
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  uVar1 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar5,uVar1,0x90000);
  FUN_0c408560(*(undefined4 *)(*unaff_r4 + 0xc),0,*(undefined4 *)(unaff_r11 + 4),0);
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + 0xc));
  FUN_0c99f4cc(uRam2011348c,uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c56fd29,7,1);
  func_0x0c4c91b0(uVar1,4);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 8),0xe,0);
  iVar3 = FUN_0c3fb834();
  if ((iVar3 != 0) && (iVar3 = FUN_0c408ae0(*(undefined4 *)(*unaff_r4 + 0xc)), iVar3 != 0)) {
    func_0x0c4c80e8(iVar3,0x38);
    func_0x0c4c8830(iVar3,3,0);
  }
  func_0x0c4c84c8(*unaff_r10,0xc);
  iVar3 = FUN_0c9e0bc4();
  if (iVar3 == 1) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0c9e0bc4();
    uVar2 = (uint)(iVar3 == 2);
  }
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r4 + (uVar2 + 2) * 4));
  FUN_0c99f54c(uVar1,1);
  uRam20113478 = FUN_0c981450(0x16000a,&UNK_0c570201,0);
  FUN_0c9a7288();
  return;
}


