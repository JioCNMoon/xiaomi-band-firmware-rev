// FUN_0c18c8e8 @ 0xc18c8e8  (FUN_0c3a2658)

void FUN_0c18c8e8(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  func_0x0c18c520(param_1,param_3,param_3,param_4,param_4);
  func_0x0c18c520(param_2 + 0x20,param_3 + 8);
  func_0x0c18c520(param_1 + 0x100,param_3 + 0x10);
  iVar1 = param_1;
  puVar3 = param_2;
  iVar4 = param_1;
  do {
    iVar2 = iVar1 + -8;
    *puVar3 = *(undefined4 *)(iVar1 + 0x178);
    puVar3[1] = *(undefined4 *)(iVar1 + 0x17c);
    *(undefined4 *)(iVar4 + 0x80) = param_2[0x3e];
    *(undefined4 *)(iVar4 + 0x84) = param_2[0x3f];
    param_2 = param_2 + -2;
    puVar3[0x40] = *(undefined4 *)(iVar1 + 0x78);
    puVar3[0x41] = *(undefined4 *)(iVar1 + 0x7c);
    iVar1 = iVar2;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + 8;
  } while (param_1 + -0x80 != iVar2);
  return;
}


