/* m1_sector_read @ 0xc2f1626 */

char m1_sector_read(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x48) = param_3;
  *(undefined4 *)(unaff_r7 + 0x44) = param_1;
  uVar4 = unaff_r4[2];
  uVar3 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x4a) = param_4;
  uVar5 = unaff_r4[3];
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x50) = param_2;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r4[4];
  cVar1 = func_0x0c2ec4d0();
  cVar2 = *(char *)(unaff_r7 + 0x10);
  if (cVar1 == '\0' && cVar2 == '\0') {
    **(undefined2 **)(unaff_r7 + 0x2dc) = *(undefined2 *)(unaff_r7 + 0x60);
    cVar2 = '\0';
  }
  return cVar2;
}

