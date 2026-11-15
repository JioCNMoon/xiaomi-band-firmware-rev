//  @ 0xc32dc74  (thumb)

void FUN_0c32dc74(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c3272b0(*(undefined2 *)(param_3 + 0x1c)), iVar1 != 0)) {
    if ((int)((uint)*(byte *)(param_3 + 8) << 0x19) < 0) {
      puVar3 = (undefined2 *)0x0;
LAB_0c32dcee:
      while (puVar3 = (undefined2 *)FUN_0c32732c(iVar1,puVar3,1), puVar3 != (undefined2 *)0x0) {
        uVar4 = ((uint)(ushort)puVar3[1] << 0x1c) >> 0x1f;
        if ((puVar3[1] & 8) == 0) goto LAB_0c32dccc;
        iVar2 = func_0x0c06674e(puVar3 + 3,param_3 + 0xc);
        if (iVar2 == 0) goto LAB_0c32dcba;
      }
    }
    else {
      FUN_0c32dc18(iVar1,param_3);
    }
  }
  func_0x0c070790(param_3);
  return;
LAB_0c32dccc:
  iVar2 = func_0x0c06674e(param_3 + 0xc,0x2c6f7ffc,0xc);
  if (iVar2 == 0) {
    iVar2 = func_0x0c06674e(param_3 + 0x1a,0x2c6f800a,2);
    uVar4 = 0;
    if (iVar2 == 0) {
      uVar4 = (uint)*(ushort *)(param_3 + 0x18);
    }
  }
  if ((ushort)puVar3[3] == uVar4) {
LAB_0c32dcba:
    *(undefined2 *)(param_3 + 4) = *puVar3;
    *(undefined2 *)(param_3 + 6) = puVar3[2];
    FUN_0c32dc18(iVar1,param_3);
  }
  goto LAB_0c32dcee;
}


