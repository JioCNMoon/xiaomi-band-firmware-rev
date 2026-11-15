/* BQh @ 0xc26cf0c */

undefined4 BQh(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r10;
  
  *(undefined1 *)(unaff_r10 + param_2) = 0;
  iVar1 = func_0x0c234d1c();
  puVar2 = puRam0c26cf5c;
  *(undefined4 **)(unaff_r7 + 0xc) = puRam0c26cf5c;
  (*(code *)*puVar2)();
  if ((iVar1 == 0) && (*(int *)(unaff_r7 + 0x1c) == unaff_r6)) {
    iVar1 = func_0x0c130b9c();
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = 0x5a;
    }
    puVar2 = *(undefined4 **)(unaff_r7 + 0xc);
  }
  else {
    uVar3 = 0x5a;
    puVar2 = *(undefined4 **)(unaff_r7 + 0xc);
  }
  (*(code *)*puVar2)();
  (*(code *)*puVar2)(*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c12aef4();
  return uVar3;
}

