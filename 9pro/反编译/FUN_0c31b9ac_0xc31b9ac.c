//  @ 0xc31b9ac  (thumb)

void FUN_0c31b9ac(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar4;
  int unaff_r10;
  int iVar5;
  
  iVar2 = func_0x0c30e8ce();
  uVar3 = (uint)*(ushort *)(unaff_r10 + 0x12);
  iVar5 = unaff_r10 + 0x16;
  while (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 2);
    if ((int)(uint)bVar1 < (int)uVar3) {
      *(uint *)(unaff_r7 + 4) = uVar3;
      func_0x0c4349f0(iVar5,iVar2,bVar1 + 1);
      iVar5 = iVar5 + *(byte *)(iVar2 + 2) + 1;
      uVar3 = (*(int *)(unaff_r7 + 4) + -1) - (uint)*(byte *)(iVar2 + 2) & 0xffff;
    }
    *(uint *)(unaff_r7 + 4) = uVar3;
    func_0x0c070790(iVar2 + -8);
    iVar2 = func_0x0c30e8ce(unaff_r7 + 8);
    uVar3 = *(uint *)(unaff_r7 + 4);
  }
  if (unaff_r6 != unaff_r10) {
    puVar4 = (undefined4 *)*unaff_r8;
    func_0x0c30e990(*puVar4);
    func_0x0c30ea04(*puVar4);
    func_0x0c070790(unaff_r6 + -4);
  }
  func_0x0c070790();
  func_0x0c070790();
  return;
}


