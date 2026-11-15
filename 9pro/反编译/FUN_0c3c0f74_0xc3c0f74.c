//  @ 0xc3c0f74  (thumb)

int * FUN_0c3c0f74(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  
  piVar1 = (int *)func_0x0c1d7e00(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    func_0x0c066740(piVar1,0x1c);
    piVar1[2] = param_2;
    iVar2 = func_0x0c1d78e8((uint)*(ushort *)(param_1 + 0x82) << 1);
    piVar1[1] = iVar2;
    if ((*(byte *)(param_1 + 0x88) & 7) - 3 < 3) {
      iVar2 = func_0x0c1d78e8((uint)*(ushort *)(param_1 + 0x82) << 1);
      *piVar1 = iVar2;
      for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x82); uVar3 = uVar3 + 1) {
        *(undefined2 *)(*piVar1 + (uint)uVar3 * 2) = 0x7fff;
      }
    }
    iVar2 = piVar1[1];
    if (iVar2 == 0) {
      func_0x0c1d7ece(param_1 + 0x24,piVar1);
      if (piVar1[5] != 0) {
        func_0x0c1d8498();
      }
      func_0x0c1d8498(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *(byte *)((int)piVar1 + 0x1a) =
           *(byte *)((int)piVar1 + 0x1a) & 0xe0 | (byte)(param_3 << 4) & 0x1f;
      piVar1[5] = 0;
      *(undefined2 *)(piVar1 + 6) = 0;
      *(undefined2 *)(piVar1 + 4) = 0;
      *(undefined2 *)(piVar1 + 3) = 10;
      for (uVar4 = 0; (uVar4 & 0xffff) < (uint)*(ushort *)(param_1 + 0x82); uVar4 = uVar4 + 1) {
        *(undefined2 *)(iVar2 + uVar4 * 2) = 0x7fff;
      }
    }
  }
  return piVar1;
}


