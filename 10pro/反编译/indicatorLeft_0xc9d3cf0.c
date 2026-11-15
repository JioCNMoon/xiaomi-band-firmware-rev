// indicatorLeft @ 0xc9d3cf0  (FUN_0c3a2658)

undefined4 * indicatorLeft(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    iVar2 = func_0x0c9d08f0(param_1,param_2,0xc,param_4,param_4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 8);
      func_0x0c9d099c();
      iVar2 = func_0x0c9d08f0(param_1,param_2,iVar2 + 0xc);
      if (iVar2 != 0) {
        iVar3 = indicatorColor();
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)func_0x0c4061f4(0x14);
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[4] = 0;
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar3 + 1);
            *(byte *)((int)puVar4 + 9) =
                 *(byte *)((int)puVar4 + 9) & 0xfe | *(byte *)(iVar2 + 1) & 1;
            *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(iVar2 + 4);
            uVar1 = *(undefined2 *)(iVar2 + 6);
            puVar4[4] = iVar3;
            *(undefined2 *)((int)puVar4 + 0xe) = uVar1;
            func_0x0c9d099c(iVar2);
            return puVar4;
          }
          func_0x0c130d20(3,0x2ccb44cc,0x2cb8991c,0x2cdbe5f8);
        }
        goto LAB_0c9d3d68;
      }
    }
    func_0x0c130d20(3,0x2ccb44a8,0x2cb8991c,0x2cdbe5f8);
  }
  iVar2 = 0;
LAB_0c9d3d68:
  func_0x0c9d099c(iVar2);
  func_0x0c406210(0);
  return (undefined4 *)0x0;
}


