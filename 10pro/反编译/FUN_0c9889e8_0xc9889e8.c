// FUN_0c9889e8 @ 0xc9889e8  (thumb)

void FUN_0c9889e8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  if (param_1 != 0) {
    func_0x0ca002c0(param_1,unaff_r7 + 4);
    *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + *(int *)(unaff_r7 + 8);
    iVar4 = *unaff_r4;
    iVar2 = *(int *)(iVar4 + 100) / 0x32;
    if (iVar2 != 0) {
      uVar1 = *(uint *)(iVar4 + 0x4c);
      uVar3 = *(int *)(iVar4 + 0x58) * iVar2;
      if (((int)uVar3 < 1) || (uVar3 < uVar1 || uVar3 - uVar1 == 0)) {
        iVar2 = uVar1 - uVar3;
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x50);
      }
      FUN_0c98881c(iVar4,iVar2);
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      FUN_0c9e0aac(unaff_r7 + 0xc);
      *(undefined4 *)(iVar4 + 100) = 0;
    }
  }
  *(byte *)(unaff_r4 + 6) = *(byte *)(unaff_r4 + 6) & 0xfe | 1;
  return;
}


