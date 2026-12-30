// FUN_0c46c150 @ 0xc46c150  (thumb)

void FUN_0c46c150(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(unaff_r6 + 4);
  uVar2 = *(undefined4 *)(unaff_r6 + 8);
  uVar3 = *(undefined4 *)(unaff_r6 + 0xc);
  iVar4 = *(int *)(unaff_r6 + 0x10);
  iVar1 = (uint)*(byte *)(iVar1 + 0x77) * 0x100 + (uint)*(byte *)(iVar1 + 0x76) * 0x10000 +
          (uint)*(byte *)(iVar1 + 0x78);
  *(char *)(iVar4 + 4) = (char)iVar1;
  *(char *)(iVar4 + 5) = (char)((uint)iVar1 >> 8);
  *(char *)(iVar4 + 6) = (char)((uint)iVar1 >> 0x10);
  func_0x0c4c8a70(uVar3,*(undefined4 *)(iVar4 + 4),0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,2,0,uVar2);
  return;
}


