// FUN_0c937254 @ 0xc937254  (thumb)

undefined4 FUN_0c937254(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c93652c();
  iVar2 = param_1;
  if (param_2 >> 0xb != 0) {
    iVar2 = param_1 + (param_2 >> 0xb) * 0x800;
    do {
      iVar1 = FUN_0c935fe0(param_1,0x800);
      param_1 = param_1 + 0x800;
      if (iVar1 < 0) goto LAB_0c937280;
    } while (param_1 != iVar2);
  }
  if (((param_2 & 0x7ff) == 0) || (iVar2 = FUN_0c935fe0(iVar2), -1 < iVar2)) {
    return 0;
  }
LAB_0c937280:
  FUN_0ca4ef40(3,0,0x2cce22d0);
  FUN_0ca4ef40(3,0,0x2cce231c,0xffffffff);
  return 0xffffffff;
}


