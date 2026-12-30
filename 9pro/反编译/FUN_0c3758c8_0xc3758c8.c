// FUN_0c3758c8 @ 0xc3758c8  (thumb)

byte * FUN_0c3758c8(int param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (param_2 != param_3) {
    uVar3 = (uint)*param_2;
    if (uVar3 == 0x5e) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      bVar6 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar6) {
        uVar3 = 0;
      }
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      if (!bVar6) {
        uVar3 = (uVar3 << 0x15) >> 0x1f;
      }
      puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
      puVar1[1] = uVar5;
      *puVar1 = 0x2c7426cc;
      iVar4 = *(int *)(param_1 + 0x24);
      *(char *)(puVar1 + 2) = (char)uVar3;
      *(undefined4 **)(iVar4 + 4) = puVar1;
      param_2 = param_2 + 1;
      uVar3 = *(uint *)(*(int *)(param_1 + 0x24) + 4);
      *(uint *)(param_1 + 0x24) = uVar3;
      if (param_3 == param_2) {
        return param_2;
      }
    }
    pbVar2 = (byte *)FUN_0c3756d0(param_1,param_2,param_3,uVar3,param_4);
    if (param_3 != pbVar2) {
      if ((param_3 == pbVar2 + 1) && (*pbVar2 == 0x24)) {
        FUN_0c3749bc(param_1);
        param_3 = pbVar2 + 1;
      }
      else {
        FUN_0c064b80();
      }
    }
  }
  return param_3;
}


