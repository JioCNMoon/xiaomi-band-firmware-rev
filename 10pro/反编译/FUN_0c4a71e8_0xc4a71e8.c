// FUN_0c4a71e8 @ 0xc4a71e8  (thumb)

void FUN_0c4a71e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = param_1;
  uStack00000008 = param_3;
  FUN_0c40a130();
  uVar1 = func_0x0c4c9448(*unaff_r5);
  if ((uVar1 & 0xff) == 1) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x6c);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x6c);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x48);
  *(uint *)(unaff_r7 + 4) = uVar1;
  func_0x0c4c9188(uVar2,2,0,0x5e);
  func_0x0c4c8628(uVar3,0xa0,0x58);
  func_0x0c4c8628(uVar4,0xa0,0x58);
  uVar1 = func_0x0c4c9448(*unaff_r5,0,0x27);
  *(uint *)(unaff_r7 + 4) = uVar1;
  if ((uVar1 & 0xff) == 1) {
    func_0x0c4c8ef0(uVar4,uVar2,0xd,6);
    func_0x0c4c8ef0(uVar3,uVar2,0xd,0xaa);
  }
  else {
    func_0x0c4c9188(uVar3,4,6,0xfffffffc);
    func_0x0c4c8ef0(uVar4,uVar3,0x14,4);
  }
  scroll_by();
  return;
}


