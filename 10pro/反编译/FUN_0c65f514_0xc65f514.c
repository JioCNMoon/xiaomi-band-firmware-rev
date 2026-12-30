// FUN_0c65f514 @ 0xc65f514  (thumb)

undefined4 FUN_0c65f514(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  ushort *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_2 = param_2 & 0xffff;
  }
  uVar2 = FUN_0c65b254(unaff_r7 + 0xf,param_2);
  cVar3 = *(char *)(unaff_r7 + 0xf);
  if (cVar3 == '\t') {
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    FUN_0c65ae40();
    cVar3 = *(char *)(unaff_r7 + 0xf);
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  *(char *)(unaff_r6 + (uint)*unaff_r4) = cVar3;
  uVar1 = *unaff_r4;
  *unaff_r4 = uVar1 + 1;
  *unaff_r8 = *(undefined1 *)(unaff_r6 + (uint)(ushort)(uVar1 + 1) + -1);
  *unaff_r4 = *unaff_r4 - 1;
  return uVar2;
}


