/* disconnect_callback @ 0xc9c3f0e */

void disconnect_callback(undefined4 param_1,uint param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  *(undefined1 *)(unaff_r7 + 0xe) = param_3;
  uVar2 = func_0x0c9c4f0c();
  uVar1 = uRam0c9c3f4c;
  *(undefined1 *)(unaff_r7 + 0xd) = uVar2;
  iVar3 = func_0x0c9c1564((float)param_2,uVar1);
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
  }
  else {
    *(float *)(unaff_r7 + 8) = (float)param_2;
  }
  func_0x0c9c30f8();
  iVar3 = func_0x0c9b2f90();
  if (iVar3 == 1) {
    func_0x0c9b3064(uRam0c9c3f50);
  }
  return;
}

