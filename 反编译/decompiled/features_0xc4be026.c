/* features @ 0xc4be026 */

void features(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  if (param_1 != 0) {
    iVar2 = func_0x0c4f7d80();
    if (iVar2 == 0) {
      unaff_r7[0x12] = 0;
      *(undefined1 *)(unaff_r7 + 0x13) = 0;
    }
    else {
      puVar3 = (undefined4 *)func_0x0c4f778c();
      uVar4 = func_0x0c4f7b48(puVar3,*puVar3,4);
      *unaff_r7 = uVar4;
      *(short *)(unaff_r7 + 0x12) = (short)uVar4;
      puVar3 = (undefined4 *)func_0x0c4f778c();
      uVar1 = func_0x0c4f7b48(puVar3,*puVar3,4);
      *(undefined2 *)((int)unaff_r7 + 0x4a) = uVar1;
      *(undefined1 *)(unaff_r7 + 0x13) = 1;
    }
  }
  func_0x0c4f762c();
  iVar2 = func_0x0c403eb4(unaff_r7 + 6);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c4bdfe4,uRam0c4bdfcc,uRam0c4bdfc8);
  }
  return;
}

