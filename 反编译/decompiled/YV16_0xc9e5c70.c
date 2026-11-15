/* YV16 @ 0xc9e5c70 */

undefined4 YV16(char *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  uint unaff_r5;
  undefined4 uVar2;
  char *pcStack000000b0;
  int iStack_10;
  
  pcStack000000b0 = param_1;
  iStack_10 = param_4;
  if (param_1 == (char *)0x0) {
    func_0x0c1241d4(uRam0c9e5cac,0x91,0);
  }
  else if (*param_1 == '\x03') {
    func_0x0c9e56cc(*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(param_2 + param_4),
                    unaff_r5 >> 0x12);
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x0c13904c();
    }
    return 0;
  }
  iVar1 = 0;
  uVar2 = 0xc9e5cad;
  func_0x0c1241d4(uRam0c9e5cac,0x93);
  uVar2 = func_0x0c9e5668(*(undefined4 *)(iVar1 + 0x28),0,extraout_r1,iVar1,&iStack_10,uVar2);
  return uVar2;
}

