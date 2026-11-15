//  @ 0xc31e278  (thumb)

void FUN_0c31e278(void)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  ushort *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar5;
  
  uVar3 = func_0x0c46a386(*(undefined4 *)(unaff_r4 + 2));
  uVar2 = func_0x0c317498();
  *unaff_r4 = uVar2;
  if (*(short *)(unaff_r7 + 0x16) == 0) {
    *(undefined2 *)(unaff_r7 + 0x20) = *(undefined2 *)(unaff_r7 + 0x14);
    puVar4 = (undefined1 *)
             func_0x0c317bb6(5,*(undefined2 *)(unaff_r5 + 0x22),uVar2 + (byte)unaff_r4[6] + 3);
    *puVar4 = (char)(*unaff_r4 >> 8);
    puVar4[1] = (char)*unaff_r4;
    *(undefined1 **)(unaff_r7 + 0x28) = puVar4 + 2;
    *(undefined1 **)(unaff_r7 + 0x2c) = puVar4 + 2 + *unaff_r4;
    func_0x0c31a2ce(unaff_r7 + 0x28,uVar3,unaff_r7 + 0x20);
    for (iVar5 = *(int *)(unaff_r4 + 2); iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
      func_0x0c31767a(unaff_r7 + 0x28,iVar5,unaff_r7 + 0x20);
    }
    func_0x0c317622(*(undefined4 *)(unaff_r7 + 0x28));
    func_0x0c46a3a0(puVar4,*(undefined2 *)(unaff_r5 + 0x1c));
    func_0x0c30e9e6(unaff_r4 + 2);
    func_0x0c070790();
  }
  if ((*(short *)(unaff_r7 + 0x16) != 0) && (unaff_r4 != (ushort *)0x0)) {
    func_0x0c30e9e6(unaff_r4 + 2);
    func_0x0c070790();
  }
  sVar1 = *(short *)(unaff_r7 + 0x16);
  func_0x0c30e936();
  func_0x0c070790();
  if ((sVar1 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
    puVar4 = (undefined1 *)func_0x0c317bb6(1,*(undefined4 *)(unaff_r7 + 8),2);
    *puVar4 = (char)((ushort)sVar1 >> 8);
    puVar4[1] = (char)sVar1;
    func_0x0c46a3a0(puVar4,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


