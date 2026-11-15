/* ItalicAngle @ 0xc7407b0 */

void ItalicAngle(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r8;
  undefined2 unaff_r9;
  
  func_0x0c72ac88();
  *(undefined1 *)((int)unaff_r5 + 6) = unaff_r4;
  *(undefined1 *)((int)unaff_r5 + 7) = unaff_r8;
  *(undefined2 *)(unaff_r5 + 1) = unaff_r9;
  puVar2 = (undefined2 *)func_0x0c780ca8(4);
  puVar1 = puRam0c7407fc;
  *puVar2 = *(undefined2 *)(unaff_r6 + 0x26);
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)((int)unaff_r5 + 6);
  uVar3 = func_0x0c72b2c4(*puVar1,3000,1,uRam0c7407f8);
  *unaff_r5 = uVar3;
  return;
}

