// FUN_0c3ba798 @ 0xc3ba798  (thumb)

void FUN_0c3ba798(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *unaff_r5;
  int unaff_r7;
  char in_ZR;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (in_ZR != '\0') {
    in_ZR = unaff_r4 == param_2;
  }
  cVar1 = *(char *)(param_1 + 0x88);
  if ((in_ZR == '\0') || (cVar1 != '\0')) {
    *unaff_r5 = 5;
    unaff_r5[1] = 0;
    uRam200d6ac8 = 0;
    uRam200d6acc = 0;
    uVar3 = *(uint *)(unaff_r7 + 0x30);
    iVar4 = *(int *)(unaff_r7 + 0x34);
    if (cVar1 != '\0') {
      uVar2 = *(uint *)(unaff_r7 + 0xc);
      iVar5 = *(int *)(unaff_r7 + 8);
      *(uint *)(param_1 + 0x78) = uVar2 + uVar3;
      *(uint *)(param_1 + 0x7c) = iVar5 + iVar4 + (uint)CARRY4(uVar2,uVar3);
    }
    uStack00000004 = (uint)*(byte *)(unaff_r7 + 0x1f);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
    timeHourHigh();
  }
  return;
}


