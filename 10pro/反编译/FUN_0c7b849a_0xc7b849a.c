// FUN_0c7b849a @ 0xc7b849a  (thumb)

int FUN_0c7b849a(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  int in_lr;
  uint uVar4;
  
  *(undefined1 *)(unaff_r8 + 1) = *(undefined1 *)(unaff_r6 + unaff_r9 * 2);
  *(undefined1 *)(unaff_r8 + 2) = *(undefined1 *)(unaff_r5 + in_lr * 2);
  *(undefined1 *)(unaff_r8 + 3) = *(undefined1 *)(unaff_r6 + in_lr * 2);
  uVar4 = (uint)((ulonglong)param_2 * (ulonglong)unaff_r4 >> 0x25);
  iVar2 = unaff_r4 - in_r12 * uVar4;
  *(undefined1 *)(unaff_r8 + 4) = *(undefined1 *)(unaff_r5 + uVar4 * 2);
  *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(unaff_r6 + uVar4 * 2);
  *(undefined1 *)(unaff_r8 + 6) = *(undefined1 *)(unaff_r5 + iVar2 * 2);
  *(undefined1 *)(unaff_r8 + 7) = *(undefined1 *)(unaff_r6 + iVar2 * 2);
  uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_4 >> 0x25);
  uVar4 = (uint)((ulonglong)param_2 * (ulonglong)param_3 >> 0x25);
  iVar1 = param_4 - in_r12 * uVar3;
  iVar2 = param_3 - in_r12 * uVar4;
  *(undefined1 *)(unaff_r8 + 8) = *(undefined1 *)(unaff_r5 + uVar3 * 2);
  *(undefined1 *)(unaff_r8 + 9) = *(undefined1 *)(unaff_r6 + uVar3 * 2);
  *(undefined1 *)(unaff_r8 + 10) = *(undefined1 *)(unaff_r5 + iVar1 * 2);
  *(undefined1 *)(unaff_r8 + 0xb) = *(undefined1 *)(unaff_r6 + iVar1 * 2);
  *(undefined1 *)(unaff_r8 + 0xc) = *(undefined1 *)(unaff_r5 + uVar4 * 2);
  *(undefined1 *)(unaff_r8 + 0xd) = *(undefined1 *)(unaff_r6 + uVar4 * 2);
  *(undefined1 *)(unaff_r8 + 0xe) = *(undefined1 *)(unaff_r5 + iVar2 * 2);
  *(undefined1 *)(unaff_r8 + 0xf) = *(undefined1 *)(unaff_r6 + iVar2 * 2);
  return unaff_r8 + 0x10;
}


