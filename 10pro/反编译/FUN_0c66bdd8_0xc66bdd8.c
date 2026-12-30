// FUN_0c66bdd8 @ 0xc66bdd8  (thumb)

undefined4 FUN_0c66bdd8(int param_1,char param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  char unaff_r8;
  char unaff_r9;
  int in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(undefined1 *)(unaff_r6 + 5) = *(undefined1 *)(in_r12 + 2);
  if (!in_ZR && in_NG == in_OV) {
    iVar2 = param_4 + 3 + unaff_r4;
    *(undefined1 *)(unaff_r6 + 6) = *(undefined1 *)(unaff_r4 + param_4 + 3);
    *(undefined1 *)(unaff_r6 + 7) = *(undefined1 *)(iVar2 + 1);
    *(undefined1 *)(unaff_r6 + 8) = *(undefined1 *)(iVar2 + 2);
  }
  bVar1 = (param_2 + unaff_r8) - unaff_r9;
  *(byte *)(param_1 + 0xb) = bVar1;
  *(ushort *)(param_1 + 2) = bVar1 + 3;
  FUN_0c66d788();
  return 0;
}


