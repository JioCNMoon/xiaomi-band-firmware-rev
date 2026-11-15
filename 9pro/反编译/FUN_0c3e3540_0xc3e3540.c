//  @ 0xc3e3540  (thumb)

undefined2 * FUN_0c3e3540(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined2 *)func_0x0c071170(0x14);
  if (puVar1 != (undefined2 *)0x0) {
    func_0x0c066740(puVar1,0x14);
    *puVar1 = (short)param_1;
    iVar2 = FUN_0c3db7de(param_1);
    puVar1[1] = (short)iVar2;
    if (iVar2 == 0) {
      uVar3 = 0x2c757a5e;
      goto LAB_0c3e3556;
    }
    iVar2 = func_0x0c1d78e8(iVar2 << 1);
    *(int *)(puVar1 + 2) = iVar2;
    if (iVar2 != 0) {
      func_0x0c066740(iVar2,(uint)(ushort)puVar1[1] << 1);
      iVar2 = func_0x0c1d78e8((uint)(ushort)puVar1[1] << 2);
      *(int *)(puVar1 + 4) = iVar2;
      if (iVar2 != 0) {
        func_0x0c066740(iVar2,(uint)(ushort)puVar1[1] << 2);
        iVar2 = func_0x0c1d78e8((uint)(ushort)puVar1[1] << 2);
        *(int *)(puVar1 + 6) = iVar2;
        if (iVar2 != 0) {
          func_0x0c066740(iVar2,(uint)(ushort)puVar1[1] << 2);
          iVar2 = func_0x0c1d78e8((uint)(ushort)puVar1[1] << 2);
          *(int *)(puVar1 + 8) = iVar2;
          if (iVar2 != 0) {
            func_0x0c066740(iVar2,(uint)(ushort)puVar1[1] << 2);
            return puVar1;
          }
        }
      }
    }
  }
  uVar3 = 0x2c69c6d0;
LAB_0c3e3556:
  func_0x0c06b0e8(3,uVar3,0x2c69b236,0x2c7580f5);
  FUN_0c3db790(puVar1);
  return (undefined2 *)0x0;
}


