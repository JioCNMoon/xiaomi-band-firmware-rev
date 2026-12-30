// FUN_0c99b80c @ 0xc99b80c  (thumb)

int FUN_0c99b80c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  code *in_r3;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  iVar1 = (*in_r3)();
  func_0x0ca00dc0();
  uVar2 = func_0x0ca00438(iVar1);
  uVar3 = func_0x0ca009b8(iVar1);
  unaff_r7[3] = uVar3;
  func_0x0ca00618(iVar1,0);
  func_0x0ca005b0(iVar1,0);
  func_0x0ca002d0(iVar1,&UNK_0ca59199,1,0);
  func_0x0ca002d0(iVar1,&UNK_0ca59199,2,0);
  func_0x0ca002d0(iVar1,&UNK_0ca59199,3,0);
  func_0x0ca002d0(iVar1,&UNK_0ca59199,8,0);
  *unaff_r7 = 0x100;
  iVar4 = func_0x0ca00e08();
  iVar9 = unaff_r7[3];
  unaff_r7[7] = iVar4;
  iVar5 = func_0x0ca00e08(iVar1,0,0x18);
  unaff_r7[7] = iVar5;
  iVar6 = func_0x0ca00e08(iVar1,0,0x19);
  unaff_r7[1] = 1;
  unaff_r7[2] = 1;
  unaff_r7[7] = iVar6;
  iVar6 = iVar4 + iVar9 + iVar5 + iVar6;
  *(int *)(unaff_r8 + 0x11c) = iVar6;
  if (iVar1 != 0) {
    puVar7 = (undefined4 *)func_0x0ca004e8(unaff_r7[5]);
    if (puVar7 != (undefined4 *)0x0) {
      unaff_r7[9] = uVar2;
      *(char *)(unaff_r7 + 8) = (char)unaff_r7[4];
      unaff_r7[0xb] = iVar1;
      unaff_r7[10] = unaff_r7[3];
      *(short *)(unaff_r7 + 0xc) = (short)*unaff_r7;
      *(byte *)(unaff_r7 + 0xd) =
           (byte)unaff_r7[2] | (byte)(unaff_r7[1] << 1) | *(byte *)(unaff_r7 + 0xd) & 0xfc;
      uVar2 = unaff_r7[9];
      uVar3 = unaff_r7[10];
      uVar8 = unaff_r7[0xb];
      *puVar7 = unaff_r7[8];
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar8;
      uVar2 = unaff_r7[0xd];
      puVar7[4] = unaff_r7[0xc];
      puVar7[5] = uVar2;
      FUN_0c999004(iVar1,*(undefined4 *)(unaff_r4 + 0x84));
      return *(int *)(unaff_r8 + 0x11c);
    }
    func_0x0ca008e8(iVar1);
    iVar6 = *(int *)(unaff_r8 + 0x11c);
  }
  return iVar6;
}


