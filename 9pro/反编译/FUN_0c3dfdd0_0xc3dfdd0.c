//  @ 0xc3dfdd0  (thumb)

int * FUN_0c3dfdd0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    uVar4 = 0x2c754efa;
  }
  else {
    if ((uint)(param_3 << 4) >> 0x1c != 2) {
      func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c758648,param_3);
      return (int *)0x0;
    }
    piVar5 = &iStack_2c;
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_28 = 0;
    uVar4 = func_0x0c41e184();
    iVar2 = FUN_0c3dfc4c(&iStack_28,2,uVar4);
    if (iVar2 != 0) {
      piVar3 = (int *)func_0x0c07112c(0x18);
      if (piVar3 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c7566be,0x2c69dc67,0x2c758648,piVar5);
      }
      else {
        if (((param_3 == param_4) && (*(short *)(iStack_28 + 6) == 0x1e0)) &&
           (*(short *)(iStack_28 + 4) == 0x150)) {
          func_0x0c06b0e8(6,0x2c7566e0,0x2c69dc67,0x2c758648,piVar5);
        }
        iVar2 = FUN_0c3dc23c(iStack_28,&iStack_24);
        if (iVar2 != 0) {
          FUN_0c3dab78(iStack_28);
          func_0x0c070790(piVar3);
          return (int *)0x0;
        }
        *piVar3 = param_3;
        piVar3[1] = iStack_2c;
        *(byte *)(piVar3 + 2) = (byte)((uint)(iStack_24 << 0x1b) >> 0x1b);
        bVar1 = *(byte *)(iStack_28 + 1);
        *(undefined2 *)((int)piVar3 + 10) = 0;
        *(byte *)((int)piVar3 + 9) = *(byte *)((int)piVar3 + 9) & 0xfe | bVar1 & 1;
        *(undefined2 *)(piVar3 + 3) = *(undefined2 *)(iStack_28 + 4);
        *(undefined2 *)((int)piVar3 + 0xe) = *(undefined2 *)(iStack_28 + 6);
        piVar3[5] = iStack_1c;
        piVar3[4] = iStack_20;
      }
      FUN_0c3dab78(iStack_28);
      return piVar3;
    }
    uVar4 = 0x2c756542;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c758648);
  return (int *)0x0;
}


