// FUN_0c3afa20 @ 0xc3afa20  (thumb)

int FUN_0c3afa20(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piStack_1c;
  
  if (param_2 == (int *)0x0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d52c,0x150,0x2cc0d5ec,0x2cc0d550,0x2cd054b0,0x2cc0d538);
    iVar3 = iRam00000000;
  }
  else {
    iVar3 = *param_2;
  }
  if (iVar3 == 1) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d52c,0x154,0x2cc0d630,0x2cc0d550,0x2cd054b0,0x2cc0d364);
  }
  piStack_1c = param_2 + 2;
  iVar3 = FUN_0c3ae8f4(param_1,iVar3,&piStack_1c,param_3);
  if (iVar3 == 0) {
    FUN_0c3ae2a8(3,0x2cc0d420,0x2cc0d52c,0x159);
    piVar2 = (int *)*param_3;
    uVar4 = param_3[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c271450(param_1,extraout_r1,piVar2,uVar4);
      iVar1 = *piVar2;
      *piVar2 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_00,piVar2,uVar4);
      }
    }
  }
  return iVar3;
}


