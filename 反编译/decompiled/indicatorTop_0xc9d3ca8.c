/* indicatorTop @ 0xc9d3ca8 */

undefined4 * indicatorTop(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (*(int *)(unaff_r8 + 0xc) != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c();
    func_0x0c13904c();
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)func_0x0c406248(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(unaff_r6 + 1);
    *(byte *)((int)puVar2 + 9) = *(byte *)((int)puVar2 + 9) & 0xfe | *(byte *)(unaff_r5 + 1) & 1;
    *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(unaff_r5 + 4);
    uVar1 = *(undefined2 *)(unaff_r5 + 6);
    puVar2[4] = unaff_r6;
    *(undefined2 *)((int)puVar2 + 0xe) = uVar1;
    func_0x0c9d09f0();
    return puVar2;
  }
  func_0x0c130d74(3,uRam0c9d3de8,uRam0c9d3de0,uRam0c9d3ddc);
  func_0x0c9d09f0();
  func_0x0c406264(0);
  return (undefined4 *)0x0;
}

