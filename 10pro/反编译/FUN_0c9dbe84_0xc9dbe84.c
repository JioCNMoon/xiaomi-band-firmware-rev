// FUN_0c9dbe84 @ 0xc9dbe84  (thumb)

undefined2 * FUN_0c9dbe84(uint param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  
  puVar1 = (undefined2 *)func_0x0ca008e0(0x14);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0c130d20(3,0x2cb987bc,0x2ccb5e08,0x2cdbfaa8);
    return (undefined2 *)0x0;
  }
  func_0x0ca00c40(puVar1,0,0x14);
  *puVar1 = (short)param_1;
  if (param_1 == 0x40) goto LAB_0c9dbf58;
  if (param_1 < 0x41) {
    if (param_1 != 1) {
      uVar5 = param_1 - 2 & 0xffff;
      if (uVar5 < 0x1f) {
        if ((1 << (param_1 - 2 & 0xff) & 0x4045U) != 0) goto LAB_0c9dbf3e;
        if (uVar5 == 0x1e) goto LAB_0c9dbf58;
      }
      goto LAB_0c9dbf62;
    }
    uVar4 = 4;
    uVar2 = 8;
  }
  else {
    if (param_1 != 0x400) {
      if (param_1 < 0x401) {
        if (param_1 == 0x100) {
LAB_0c9dbf58:
          uVar4 = 2;
          uVar2 = 4;
          goto LAB_0c9dbec4;
        }
        if ((param_1 == 0x200) || (param_1 == 0x80)) {
LAB_0c9dbec0:
          uVar4 = 1;
          uVar2 = 2;
          goto LAB_0c9dbec4;
        }
      }
      else {
        if (param_1 == 0x2000) goto LAB_0c9dbf58;
        if (param_1 < 0x2001) {
          if (param_1 == 0x800) goto LAB_0c9dbf3e;
          if (param_1 == 0x1000) goto LAB_0c9dbf58;
        }
        else if (param_1 == 0x4000) goto LAB_0c9dbec0;
      }
LAB_0c9dbf62:
      puVar1[1] = 0;
      FUN_0c130d20(3,0x2ccb5e58,0x2ccb5e08,0x2cdbfaa8);
      goto LAB_0c9dbf72;
    }
LAB_0c9dbf3e:
    uVar4 = 3;
    uVar2 = 6;
  }
LAB_0c9dbec4:
  puVar1[1] = uVar4;
  iVar3 = func_0x0ca008e0(uVar2);
  *(int *)(puVar1 + 2) = iVar3;
  if (iVar3 != 0) {
    func_0x0ca00c40(iVar3,0,(uint)(ushort)puVar1[1] << 1);
    iVar3 = func_0x0ca008e0((uint)(ushort)puVar1[1] << 2);
    *(int *)(puVar1 + 4) = iVar3;
    if (iVar3 != 0) {
      func_0x0ca00c40(iVar3,0,(uint)(ushort)puVar1[1] << 2);
      iVar3 = func_0x0ca008e0((uint)(ushort)puVar1[1] << 2);
      *(int *)(puVar1 + 6) = iVar3;
      if (iVar3 != 0) {
        func_0x0ca00c40(iVar3,0,(uint)(ushort)puVar1[1] << 2);
        iVar3 = func_0x0ca008e0((uint)(ushort)puVar1[1] << 2);
        *(int *)(puVar1 + 8) = iVar3;
        if (iVar3 != 0) {
          func_0x0ca00c40(iVar3,0,(uint)(ushort)puVar1[1] << 2);
          return puVar1;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb987bc,0x2ccb5e08,0x2cdbfaa8);
LAB_0c9dbf72:
  if (*(int *)(puVar1 + 2) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(puVar1 + 2) = 0;
  }
  if (*(int *)(puVar1 + 4) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if (*(int *)(puVar1 + 6) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(puVar1 + 6) = 0;
  }
  if (*(int *)(puVar1 + 8) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(puVar1 + 8) = 0;
  }
  func_0x0ca008d0(puVar1);
  return (undefined2 *)0x0;
}


