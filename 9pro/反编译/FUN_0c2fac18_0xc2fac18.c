// FUN_0c2fac18 @ 0xc2fac18  (thumb)

ushort FUN_0c2fac18(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  ushort unaff_r5;
  int unaff_r6;
  undefined2 *unaff_r7;
  
  param_4 = param_4 + param_3 + 0xc;
  *unaff_r7 = 2;
  uVar4 = *(undefined4 *)(param_4 + 0xc);
  unaff_r7[1] = *(undefined2 *)(param_4 + 0x14);
  *(undefined4 *)(unaff_r7 + 2) = uVar4;
  func_0x0c4349c0(unaff_r7 + 4);
  piVar5 = *(int **)(unaff_r4 + 8);
  if (*piVar5 != 0) {
    uVar3 = piVar5[1];
    if (0xf < uVar3) {
      uVar3 = 0x10;
    }
    piVar5[1] = uVar3;
    func_0x0c4349f0(**(undefined4 **)(unaff_r4 + 8));
  }
  FUN_0c2f6f7c();
  iVar2 = *(int *)(unaff_r6 + 0x30);
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 8) + 8);
  uVar3 = puVar1[1];
  if (*(ushort *)(unaff_r6 + 0x3c) <= uVar3) {
    uVar3 = (uint)*(ushort *)(unaff_r6 + 0x3c);
  }
  uVar4 = FUN_0c06e8c0(*puVar1,iVar2,uVar3,
                       (*(int *)(unaff_r6 + 0x38) - (iVar2 + 0xc)) - (uint)*(byte *)(iVar2 + 5));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
  *(undefined2 *)(unaff_r6 + 0x3c) = 0;
  *(undefined2 *)(*(int *)(unaff_r4 + 4) + 0x14) = 0;
  *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x10) = 0;
  *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0xc) = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  FUN_0c03caf8(unaff_r4 + 0xc);
  FUN_0c2f7010();
  return unaff_r5 & 0xfffd;
}


