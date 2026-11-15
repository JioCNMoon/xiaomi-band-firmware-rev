/* sector_data_info @ 0xc2f158c */

char sector_data_info(int param_1,undefined4 param_2,undefined2 param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    *(undefined2 *)(unaff_r7 + 0x58) = param_3;
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    *(undefined4 *)(unaff_r7 + 0x44) = *param_4;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x54) = param_4[4];
    *(undefined1 *)(unaff_r7 + 0x5a) = unaff_r5;
    cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0xf4);
    cVar2 = *(char *)(unaff_r7 + 0x10);
    if (cVar1 == '\0' && cVar2 == '\0') {
      cVar2 = '\0';
    }
    return cVar2;
  }
  return '\a';
}

