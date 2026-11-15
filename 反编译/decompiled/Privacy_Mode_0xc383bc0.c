/* Privacy_Mode @ 0xc383bc0 */

void Privacy_Mode(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar3;
  int unaff_r8;
  undefined4 uStack00000000;
  
  *(undefined1 *)(unaff_r8 + 0x762) = unaff_r6;
  uStack00000000 = *(undefined4 *)(unaff_r5 + 8);
  func_0x0c130d74();
  iVar1 = func_0x0c367470(unaff_r8 + 8,unaff_r8 + 0x75f,4);
  if (iVar1 != 4) {
    uVar3 = *(undefined4 *)(unaff_r8 + 0x658);
    puVar2 = (undefined4 *)func_0x0c124610();
    uStack00000000 = *puVar2;
    func_0x0c130d74(3,uRam0c383c10,uRam0c383c08,uVar3);
  }
  *(int *)(unaff_r8 + 0x752) = *(int *)(unaff_r8 + 0x752) + 1;
  return;
}

