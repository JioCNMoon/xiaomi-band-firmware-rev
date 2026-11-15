//  @ 0xc3dfc8c  (thumb)

int * FUN_0c3dfc8c(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_20;
  undefined1 *puStack_1c;
  
  if (param_2 == 0) {
    uVar6 = 0x2c754efa;
  }
  else {
    if ((uint)(param_3 << 4) >> 0x1c != 1) {
      func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c7587f7,param_3);
      return (int *)0x0;
    }
    piVar5 = &iStack_20;
    puStack_1c = (undefined1 *)0x0;
    uVar6 = func_0x0c41e20c();
    iVar4 = FUN_0c3dfc4c(&puStack_1c,1,uVar6);
    if (iVar4 != 0) {
      iVar7 = *(int *)(puStack_1c + 0xc);
      iVar4 = func_0x0c07112c(iVar7 + 1);
      if (iVar4 == 0) {
        uVar6 = 0x2c75667b;
      }
      else {
        func_0x0c068350(iVar4,iVar7 + 1,0x2c64bb12,puStack_1c + 0x14,piVar5);
        piVar5 = (int *)func_0x0c07112c(0x20);
        if (piVar5 != (int *)0x0) {
          func_0x0c4349c0(piVar5,0,0x20);
          *piVar5 = param_3;
          piVar5[1] = iStack_20;
          *(undefined1 *)(piVar5 + 2) = *puStack_1c;
          *(undefined1 *)((int)piVar5 + 9) = puStack_1c[1];
          *(undefined2 *)((int)piVar5 + 10) = *(undefined2 *)(puStack_1c + 0x10);
          *(byte *)(piVar5 + 5) =
               *(byte *)(piVar5 + 5) & 0xfe | (byte)*(undefined2 *)(puStack_1c + 2) & 1;
          bVar1 = *(byte *)(piVar5 + 5);
          bVar2 = (byte)((*(ushort *)(puStack_1c + 2) >> 1 & 1) << 1);
          *(byte *)(piVar5 + 5) = bVar1 & 0xfd | bVar2;
          bVar3 = (byte)((*(ushort *)(puStack_1c + 2) >> 2 & 3) << 2);
          *(byte *)(piVar5 + 5) = bVar1 & 0xf1 | bVar2 | bVar3;
          *(byte *)(piVar5 + 5) =
               bVar1 & 0xc1 | bVar2 | bVar3 | (byte)((*(ushort *)(puStack_1c + 2) >> 4 & 3) << 4);
          piVar5[3] = *(int *)(puStack_1c + 4);
          piVar5[4] = *(int *)(puStack_1c + 8);
          piVar5[6] = *(int *)(puStack_1c + 0xc);
          piVar5[7] = iVar4;
          func_0x0c070790();
          return piVar5;
        }
        uVar6 = 0x2c75669b;
      }
      func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c7587f7);
      if (puStack_1c != (undefined1 *)0x0) {
        func_0x0c070790();
        puStack_1c = (undefined1 *)0x0;
      }
      if (iVar4 != 0) {
        func_0x0c070790(iVar4);
        return (int *)0x0;
      }
      return (int *)0x0;
    }
    uVar6 = 0x2c756542;
  }
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c7587f7);
  return (int *)0x0;
}


