/* PCC @ 0xc741fd4 */

void PCC(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  *(undefined2 *)(unaff_r4 + 0x72) = in_r3;
  if (unaff_r6 == 0) {
    if (unaff_r5 < 5) {
      if (2 < unaff_r5) {
        func_0x0c744b04(unaff_r4 + 4);
      }
    }
    else if ((unaff_r5 + 0x12 & 0xff) < 2) {
      puVar2 = (undefined4 *)func_0x0c780ca8(0x10);
      puVar2[3] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(unaff_r4 + 0x3c);
      *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)(unaff_r4 + 0x68);
      *(undefined4 **)(unaff_r4 + 4) = puVar2;
    }
  }
  puVar2 = puRam0c742024;
  *(undefined1 *)(unaff_r4 + 0x78) = 9;
  while (puVar1 = (undefined4 *)func_0x0c72ad24(unaff_r4 + 0xc), puVar1 != (undefined4 *)0x0) {
    func_0x0c741d64(*puVar2,1,*puVar1);
    func_0x0c780cb4(puVar1 + -2);
  }
  return;
}

