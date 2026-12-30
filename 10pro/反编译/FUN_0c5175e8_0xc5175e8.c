// FUN_0c5175e8 @ 0xc5175e8  (thumb)

void FUN_0c5175e8(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int iStack00000000;
  
  *(undefined2 *)(unaff_r5 + 8) = param_1;
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 8) = uVar1;
  *(undefined2 *)(unaff_r4 + 8) = 0x11;
  *(undefined2 *)(param_4 + 8) = uVar1;
  *(undefined2 *)(param_4 + 8) = 0x11;
  *(undefined2 *)(param_3 + 8) = uVar1;
  *(undefined2 *)(unaff_r6 + 8) = 0x11;
  *(undefined2 *)(unaff_r6 + 8) = uVar1;
  iStack00000000 = 6;
  FUN_0c130d20(6,0x2cbc4364,0x2cb8858c,0x2cd2d3b4);
  func_0x0c4c91b0(uRam20118134,1);
  func_0x0c4c91b0(uRam20118130,1);
  func_0x0c4c91b0(uRam2011812c,1);
  func_0x0c4c91b0(uRam20118128,1);
  func_0x0c4c91b0(uRam20118124,1);
  func_0x0c4c91b0(uRam20118120,1);
  func_0x0c4c91b0(uRam2011811c,1);
  func_0x0c4c8960(uRam20118118,1);
  func_0x0c4c8960(uRam20118114,1);
  func_0x0c4c8500(uRam20118134,0x12,0);
  func_0x0c4c8500(uRam20118134,0x12,0x20000);
  func_0x0c4c80c8(uRam20118130,1,0);
  func_0x0c4c80c8(uRam20118130,1,0x20000);
  func_0x0c4c8500(uRam2011812c,0x13,0);
  func_0x0c4c8500(uRam2011812c,0x13,0x20000);
  func_0x0c4c80c8(uRam20118128,1,0);
  func_0x0c4c80c8(uRam20118128,1,0x20000);
  func_0x0c4c8500(uRam20118124,0x12,0);
  func_0x0c4c8500(uRam20118124,0x12,0x20000);
  func_0x0c4c80c8(uRam20118120,1,0);
  func_0x0c4c80c8(uRam20118120,1,0x20000);
  func_0x0c4c8500(uRam2011811c,0x13,0);
  func_0x0c4c8500(uRam2011811c,0x13,0x20000);
  func_0x0c4c83d8(uRam20118134,0,7);
  func_0x0c4c90a8(uRam20118134,7,0);
  func_0x0c4c8028(uRam20118130,0,9);
  func_0x0c4c7ef0(uRam20118130,9);
  func_0x0c4c83d8(uRam2011812c,0,0x12);
  func_0x0c4c90a8(uRam2011812c,0x12,0);
  func_0x0c4c8028(uRam20118128,0,9);
  func_0x0c4c7ef0(uRam20118128,9);
  func_0x0c4c83d8(uRam20118124,0,0xe);
  func_0x0c4c90a8(uRam20118124,0xe,0);
  func_0x0c4c8028(uRam20118120,0,9);
  func_0x0c4c7ef0(uRam20118120,9);
  func_0x0c4c83d8(uRam2011811c,0,0x12);
  func_0x0c4c90a8(uRam2011811c,*(int *)(unaff_r7 + 4) + -0x42,0);
  iVar2 = *(int *)(unaff_r11 + 4);
  iVar3 = unaff_r7 + 0xa0;
  if (99 < iVar2) {
    iVar2 = 100;
  }
  FUN_0c12a83c(iVar3,0x2cb6344c,iVar2);
  iStack00000000 = iVar3;
  FUN_0c130d20(6,0x2cbc4404,0x2cb8858c,0x2cd2d3c8);
  if (*(int *)(unaff_r11 + 4) < 100) {
    func_0x0c4c8960(uRam20118098,1);
  }
  else {
    func_0x0c4c91b0();
  }
  func_0x0c4c9490(uRam20118090,iVar3);
  if (iRam2011808c != 0) {
    FUN_0c131664(0x20117b10);
    iVar2 = FUN_0c134990(0x20117b10);
    func_0x0c4c8980(unaff_r7 + 0xb0,0,0x20);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      iStack00000000 = *(undefined4 *)(iVar2 + 4);
    }
    else {
      if (iVar3 != 0xc) {
        iVar3 = iVar3 % 0xc;
      }
      iStack00000000 = *(undefined4 *)(iVar2 + 4);
    }
    FUN_0c12a8bc(unaff_r7 + 0xb0,0x20,0x2cbe5ea4,iVar3);
    func_0x0c4c9490(iRam2011808c,unaff_r7 + 0xb0);
  }
  return;
}


