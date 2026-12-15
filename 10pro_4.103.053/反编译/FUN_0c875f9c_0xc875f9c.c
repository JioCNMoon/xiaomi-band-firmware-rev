// FUN_0c875f9c @ 0xc875f9c  (thumb)

uint FUN_0c875f9c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x69);
  if (uVar1 == 0) {
    auStack_2c._0_3_ = (undefined3)*(undefined4 *)(param_1 + 8);
  }
  else if ((uVar1 == 1) || (param_4 < param_2)) {
    auStack_2c._0_3_ = *(uint3 *)(param_1 + 0x19);
  }
  else {
    puVar3 = (undefined1 *)(param_1 + 0x19);
    if (param_3 < param_4) {
      iVar6 = (short)(ushort)*(byte *)(param_1 + 0x69) * 5;
      auStack_2c[2] = puVar3[iVar6 + -3];
      auStack_2c._0_2_ = *(undefined2 *)(puVar3 + iVar6 + -5);
    }
    else {
      iVar6 = 1;
      auStack_2c._0_3_ = *(uint3 *)(param_1 + 8);
      uVar5 = (uint)*(byte *)(param_1 + 0x1d);
      do {
        iVar2 = param_2 + ((param_3 - param_2) * uVar5) / 0xff;
        uVar5 = (uint)(byte)puVar3[9];
        iVar6 = iVar6 + 1;
        if ((iVar2 <= param_4) &&
           (iVar4 = param_2 + ((param_3 - param_2) * uVar5) / 0xff, param_4 <= iVar4)) {
          auStack_2c[2] = func_0x0c596828(param_4,iVar2,iVar4,puVar3[2],puVar3[7]);
          auStack_2c[1] = func_0x0c596828(param_4,iVar2,iVar4,puVar3[1],puVar3[6]);
          auStack_2c[0] = func_0x0c596828(param_4,iVar2,iVar4,*puVar3,puVar3[5]);
          break;
        }
        puVar3 = puVar3 + 5;
      } while (iVar6 < (int)uVar1);
    }
  }
  return (uint)(uint3)auStack_2c._0_3_;
}


