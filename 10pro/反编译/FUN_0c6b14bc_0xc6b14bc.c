// FUN_0c6b14bc @ 0xc6b14bc  (thumb)

void FUN_0c6b14bc(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined4 in_stack_00000004;
  uint in_stack_00000058;
  
  func_0x0c4c7d80(in_stack_00000004,param_2 + unaff_r4,unaff_r11 << 2);
  *(undefined1 *)(unaff_r4 + 0x81c) = 0;
  *(undefined4 *)(unaff_r4 + 0x890) = *(undefined4 *)(unaff_r4 + 0x8a8);
  *(undefined4 *)(unaff_r4 + 0x894) = *(undefined4 *)(unaff_r4 + 0x8ac);
  *(float *)(unaff_r4 + 0x818) =
       (float)((ulonglong)unaff_d8 >> 0x20) + (float)unaff_d10 +
       (float)((ulonglong)unaff_d10 >> 0x20);
  *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x3b2) = 0;
  if (*(int *)(unaff_r4 + 0x14) == 0) {
    *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  }
  if (*(uint *)(unaff_r4 + 0x14) < unaff_r10) {
    uVar2 = unaff_r10 - *(uint *)(unaff_r4 + 0x14);
  }
  else {
    uVar2 = 0;
  }
  if (unaff_r9 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = unaff_r9 * 2 - (uint)*(byte *)(unaff_r4 + 0xc) & 0xff;
  }
  iVar3 = in_stack_00000058 * (unaff_r9 + 2);
  cVar1 = (char)uVar5;
  if (iVar3 + (in_stack_00000058 >> 1) < uVar2) {
    bVar4 = cVar1 + 6;
  }
  else if ((iVar3 - in_stack_00000058) + (in_stack_00000058 >> 1) < uVar2) {
    bVar4 = cVar1 + 4;
  }
  else {
    if (uVar2 <= in_stack_00000058 * unaff_r9 + (in_stack_00000058 >> 1)) goto LAB_0c6b1286;
    bVar4 = cVar1 + 2;
  }
  uVar5 = (uint)bVar4;
LAB_0c6b1286:
  *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  *(uint *)(unaff_r4 + 0x898) = *(int *)(unaff_r4 + 0x898) + uVar5;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  return;
}


