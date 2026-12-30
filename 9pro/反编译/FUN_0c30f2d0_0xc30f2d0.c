// FUN_0c30f2d0 @ 0xc30f2d0  (thumb)

undefined2 * FUN_0c30f2d0(int param_1,undefined2 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  uVar1 = *(undefined2 *)(param_1 + 0x14);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)*(ushort *)(param_1 + 0x10);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x17) << 0x1f)) {
      bVar2 = FUN_0c30f132(iVar5,iVar5 + 0xffff,uVar4 + 0x2c6f7b04,3,param_4);
      uVar4 = (uint)bVar2;
    }
  }
  puVar3 = (undefined2 *)FUN_0c071170(uVar4 + 4);
  *puVar3 = param_3;
  puVar3[1] = uVar1;
  if (iVar5 != 0) {
    func_0x0c4349f0(puVar3 + 2,iVar5,uVar4);
  }
  *param_2 = (short)(uVar4 + 4);
  return puVar3;
}


