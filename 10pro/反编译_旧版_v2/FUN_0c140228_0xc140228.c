// FUN_0c140228 @ 0xc140228  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c140304) overlaps instruction at (ram,0x0c140302)
    */

uint FUN_0c140228(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  
  if ((param_3 & 0x12c0) != 0) {
    if (*(int *)(param_2 + 0xa8) != 0) {
      func_0x0c1392cc(*(undefined4 *)(param_2 + 0x90),*(int *)(param_2 + 0xa8),param_2 + 8,
                      param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xa8) = 0;
    }
    *(ushort *)(param_2 + 0x8e) = *(ushort *)(param_2 + 0x8e) | 4;
    func_0x0c14a59c(1,param_2 + 0xb0,&UNK_0c2001f1,param_2);
    return param_3;
  }
  if (*(short *)(param_2 + 0x8c) != 0) {
    *(undefined2 *)(param_1 + 0x38) = 0;
    return param_3 & 0xfffd;
  }
  if (*(char *)(param_2 + 0x40) == '\x04') {
    *(undefined2 *)(param_1 + 0x38) = 0;
    return param_3 & 0xffffffbd | 0x40;
  }
  func_0x0c124180(0x2cb2b310,0x9c);
  param_3 = param_3 >> 0x10;
  if (param_3 == 0) {
    iVar2 = unaff_r6 << 0xf;
  }
  else {
    func_0x0c1400fc(*(undefined4 *)(param_3 + 4));
    func_0x0c141b40();
    iVar2 = *(int *)(param_3 + 4);
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    param_2 = param_3;
    if ((*(char *)(iVar2 + 0x40) != '\x04') && (*(char *)(iVar2 + 0x40) != '\t')) goto LAB_0c1402e4;
  }
  iVar1 = func_0x0c13923c(*(undefined4 *)(iVar2 + 0x90),iVar2 + 8,iVar2 + 0xc);
  *(int *)(iVar2 + 0xa8) = iVar1;
  if (iVar1 != 0) {
    FUN_0c13e904(iVar2);
    *(undefined2 *)(*(int *)(iVar2 + 0xa8) + 0x14) = 0x12d3;
    *(undefined **)(*(int *)(iVar2 + 0xa8) + 0xc) = &UNK_0c200229;
    *(int *)(*(int *)(iVar2 + 0xa8) + 0x10) = iVar2;
    func_0x0c13c6d4(*(undefined4 *)(iVar2 + 0x90));
    *(undefined4 *)(param_2 + 4) = 0;
    func_0x0c141b50();
    return 0;
  }
LAB_0c1402e4:
  func_0x0c140464(iVar2,0x40);
  func_0x0c13e91c(iVar2);
  *(undefined4 *)(param_2 + 4) = 0;
  func_0x0c141b50();
  return 0;
}


