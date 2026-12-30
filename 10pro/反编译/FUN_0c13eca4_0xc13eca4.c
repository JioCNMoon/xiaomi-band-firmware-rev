// FUN_0c13eca4 @ 0xc13eca4  (thumb)

uint FUN_0c13eca4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_1 == (undefined4 *)0x0) || (*(char *)(param_1 + 0x10) != '\x01')) {
    uVar3 = 0xffffff96;
  }
  else {
    FUN_0c141b40();
    uVar6 = (uint)*(ushort *)(param_1 + 0x1d);
    if ((*(ushort *)(param_1 + 0x1d) != 0) ||
       (uVar3 = FUN_0c13e764(2,param_1 + 10,0), uVar6 = uVar3, -1 < (int)uVar3)) {
      *(undefined2 *)((int)param_1 + 0x76) = *(undefined2 *)(param_2 + 2);
      iVar5 = *(int *)(param_2 + 4);
      if (iVar5 == 0) {
        iVar5 = 0x100007f;
      }
      param_1[0xb] = iVar5;
      uVar3 = FUN_0c13eed0(param_1);
      if (-1 < (int)uVar3) {
        *(undefined2 *)(param_1 + 0x23) = 1;
        *(undefined4 *)((int)param_1 + 0x3d) = 0x3031000;
        *(undefined1 *)(param_1 + 0x1c) = 1;
        *(short *)(param_1 + 0x1d) = (short)uVar6;
        *(undefined1 *)((int)param_1 + 0x72) = 0;
        FUN_0c13edc8(param_1);
        uVar4 = FUN_0c13eda4(param_1 + 0xd);
        param_1[0x25] = 0;
        puVar1 = puRam200f4dd4;
        param_1[0xe] = uVar4;
        *param_1 = 0;
        param_1[1] = puRam200f4dd8;
        puVar2 = param_1;
        if (puVar1 != (undefined4 *)0x0) {
          *puRam200f4dd8 = param_1;
          puVar2 = puRam200f4dd4;
        }
        puRam200f4dd4 = puVar2;
        uVar3 = 0;
        puRam200f4dd8 = param_1;
      }
    }
    truncated();
  }
  return uVar3;
}


