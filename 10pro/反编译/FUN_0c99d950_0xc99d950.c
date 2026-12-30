// FUN_0c99d950 @ 0xc99d950  (thumb)

void FUN_0c99d950(int param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  
  while ((int)(param_2 << 0x1f) < 0) {
    unaff_r5 = unaff_r5 + 1;
    if (param_1 == unaff_r5) goto LAB_0c99d95a;
    unaff_r6 = param_3 + param_4;
    param_4 = param_4 + 0x18;
    param_2 = (uint)*(byte *)(unaff_r6 + 0x14);
  }
  if (unaff_r5 < 0) {
LAB_0c99d95a:
    FUN_0c130d20(6,0x2ccab25c,0x2ccab1e8,0x2cdba250);
  }
  else {
    uVar2 = func_0x0ca002b8(*(undefined4 *)(unaff_r6 + 0xc));
    iVar3 = func_0x0ca00e08(uVar2,0,0x10);
    uVar2 = *(undefined4 *)(unaff_r6 + 0xc);
    *(int *)(unaff_r7 + 4) = iVar3;
    iVar4 = func_0x0ca00e08(uVar2,0,9);
    uVar1 = *(ushort *)(unaff_r6 + 0x10);
    *(int *)(unaff_r7 + 4) = iVar4;
    iVar3 = iVar3 + iVar4;
    if (2 < uVar1) {
      iVar4 = func_0x0ca00e08(*(undefined4 *)(unaff_r6 + 0xc),0,2);
      iVar5 = iVar4 * (uint)uVar1;
      *(int *)(unaff_r7 + 4) = iVar4;
      iVar3 = iVar3 + ((iVar5 >> 8) - (iVar5 >> 0x1f) >> 1);
    }
    *(char *)(unaff_r4 + 0xf8) = (char)unaff_r5;
    *(int *)(unaff_r4 + 0x10c) = iVar3 - (*(int *)(unaff_r4 + 0x100) - *(int *)(unaff_r4 + 0x110));
    *(undefined4 *)(unaff_r4 + 0xfc) = 0x80;
  }
  if (*(char *)(unaff_r4 + 0x3c) != '\x01') {
    FUN_0c99c984();
    FUN_0c9a733c();
  }
  return;
}


