// FUN_0c98e00c @ 0xc98e00c  (thumb)

int * FUN_0c98e00c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  
  piVar1 = (int *)func_0x0ca00d48(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    func_0x0ca00c40(piVar1,0,0x70);
    *(short *)(piVar1 + 2) = (short)param_2;
    *(char *)((int)piVar1 + 10) = (char)((uint)param_2 >> 0x10);
    puVar2 = (undefined4 *)func_0x0ca008e0((uint)*(ushort *)(param_1 + 0xb2) << 2);
    piVar1[1] = (int)puVar2;
    if ((*(byte *)(param_1 + 0xb8) & 7) - 3 < 3) {
      puVar2 = (undefined4 *)func_0x0ca008e0((uint)*(ushort *)(param_1 + 0xb2) << 2);
      *piVar1 = (int)puVar2;
      if ((*(short *)(param_1 + 0xb2) != 0) && (*puVar2 = 0x7fff, 1 < *(ushort *)(param_1 + 0xb2)))
      {
        uVar4 = 1;
        do {
          *(undefined4 *)(*piVar1 + uVar4 * 4) = 0x7fff;
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 < *(ushort *)(param_1 + 0xb2));
      }
      puVar2 = (undefined4 *)piVar1[1];
    }
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = 0;
      *(byte *)((int)piVar1 + 0x6e) =
           (byte)(param_3 << 4) & 0x10 | (byte)(((uint)(param_3 << 0x1d) >> 0x1f) << 3) |
           *(byte *)((int)piVar1 + 0x6e) & 0xe0;
      *(undefined2 *)(piVar1 + 0x1b) = 0;
      piVar1[5] = 0;
      *(undefined2 *)((int)piVar1 + 0x12) = 0;
      *(undefined1 *)(piVar1 + 6) = 0;
      piVar1[3] = 10;
      if (*(short *)(param_1 + 0xb2) == 0) {
        return piVar1;
      }
      do {
        *puVar2 = 0x7fff;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0xb2));
      return piVar1;
    }
    func_0x0ca00648(param_1 + 0x34,piVar1);
    if (piVar1[5] != 0) {
      func_0x0ca008d0();
    }
    func_0x0ca008d0(piVar1);
  }
  return (int *)0x0;
}


