// FUN_0c0fb094 @ 0xc0fb094  (thumb)

void FUN_0c0fb094(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_4 + 0x44);
  while (unaff_r5 < *(int *)(iVar5 + 0x10)) {
    iVar3 = *(int *)(iVar5 + 0xc);
    iVar4 = iVar3 + unaff_r5 * 0x10;
    iVar1 = FUN_0c0f745e();
    bVar2 = (byte)iVar3;
    iVar3 = FUN_0c0f745e();
    if (iVar3 < iVar1) {
      bVar2 = *(byte *)(iVar4 + 0xd);
      param_3 = (uint)*(byte *)(unaff_r6 + 0xd);
    }
    unaff_r5 = unaff_r5 + 1;
    if (iVar3 < iVar1) {
      *(byte *)(iVar4 + 0xd) = bVar2 | (byte)param_3;
    }
    *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(unaff_r6 + 0xc);
  }
  return;
}


