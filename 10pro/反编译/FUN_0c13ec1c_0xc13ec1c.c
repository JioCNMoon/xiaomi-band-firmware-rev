// FUN_0c13ec1c @ 0xc13ec1c  (thumb)

int FUN_0c13ec1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  FUN_0c141b40();
  if (*(short *)(param_1 + 0x74) == 0) {
    uVar2 = *(uint *)(param_2 + 4);
    puVar3 = (uint *)0x0;
    if ((((uVar2 != 0) && (puVar3 = (uint *)0x100007f, uVar2 != 0x100007f)) &&
        (puVar3 = (uint *)(uVar2 + 1), puVar3 != (uint *)0x0)) &&
       (puVar3 = (uint *)(uVar2 & 0xf0), puVar3 != (uint *)0xe0)) {
      puVar3 = (uint *)0x200f4dcc;
      do {
        puVar3 = (uint *)*puVar3;
        if (puVar3 == (uint *)0x0) {
          truncated();
          return -99;
        }
      } while (uVar2 != puVar3[8]);
    }
    iVar1 = FUN_0c13e764(2,param_2 + 4,*(undefined2 *)(param_2 + 2),puVar3,param_4);
    if (-1 < iVar1) {
      *(short *)(param_1 + 0x74) = (short)iVar1;
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 4);
      iVar1 = Fxh(param_1);
      if (iVar1 < 0) {
        *(undefined2 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
    truncated();
  }
  else {
    truncated();
    iVar1 = -0x16;
  }
  return iVar1;
}


