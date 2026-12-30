// FUN_0c31e278 @ 0xc31e278  (thumb)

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
  
  uVar3 = FUN_0c46a386(*(undefined4 *)(unaff_r4 + 2));
  uVar2 = FUN_0c317498();
  *unaff_r4 = uVar2;
  if (*(short *)(unaff_r7 + 0x16) == 0) {
    *(undefined2 *)(unaff_r7 + 0x20) = *(undefined2 *)(unaff_r7 + 0x14);
    puVar4 = (undefined1 *)
             timeoutHandlers(5,*(undefined2 *)(unaff_r5 + 0x22),uVar2 + (byte)unaff_r4[6] + 3);
    *puVar4 = (char)(*unaff_r4 >> 8);
    puVar4[1] = (char)*unaff_r4;
    *(undefined1 **)(unaff_r7 + 0x28) = puVar4 + 2;
    *(undefined1 **)(unaff_r7 + 0x2c) = puVar4 + 2 + *unaff_r4;
    FUN_0c31a2ce(unaff_r7 + 0x28,uVar3,unaff_r7 + 0x20);
    for (iVar5 = *(int *)(unaff_r4 + 2); iVar5 != 0; iVar5 = *(int *)(iVar5 + -4)) {
      FUN_0c31767a(unaff_r7 + 0x28,iVar5,unaff_r7 + 0x20);
    }
    FUN_0c317622(*(undefined4 *)(unaff_r7 + 0x28));
    FUN_0c46a3a0(puVar4,*(undefined2 *)(unaff_r5 + 0x1c));
    FUN_0c30e9e6(unaff_r4 + 2);
    FUN_0c070790();
  }
  if ((*(short *)(unaff_r7 + 0x16) != 0) && (unaff_r4 != (ushort *)0x0)) {
    FUN_0c30e9e6(unaff_r4 + 2);
    FUN_0c070790();
  }
  sVar1 = *(short *)(unaff_r7 + 0x16);
  FUN_0c30e936();
  FUN_0c070790();
  if ((sVar1 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
    puVar4 = (undefined1 *)timeoutHandlers(1,*(undefined4 *)(unaff_r7 + 8),2);
    *puVar4 = (char)((ushort)sVar1 >> 8);
    puVar4[1] = (char)sVar1;
    FUN_0c46a3a0(puVar4,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


