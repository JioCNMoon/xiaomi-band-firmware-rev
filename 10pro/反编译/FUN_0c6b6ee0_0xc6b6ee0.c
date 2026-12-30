// FUN_0c6b6ee0 @ 0xc6b6ee0  (thumb)

undefined4
FUN_0c6b6ee0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 2;
  }
  else {
    puVar1 = (undefined1 *)FUN_0c36f054(param_2 * 0x16);
    puVar3 = (undefined2 *)*param_1;
    *puVar1 = (char)((ushort)*puVar3 >> 8);
    puVar1[1] = (char)*puVar3;
    puVar1[2] = (char)((ushort)puVar3[1] >> 8);
    puVar1[3] = (char)puVar3[1];
    puVar1[4] = (char)((ushort)puVar3[2] >> 8);
    puVar1[5] = (char)puVar3[2];
    puVar1[6] = (char)((ushort)puVar3[3] >> 8);
    puVar1[7] = (char)puVar3[3];
    puVar1[8] = (char)((ushort)puVar3[4] >> 8);
    puVar1[9] = (char)puVar3[4];
    puVar1[10] = (char)((ushort)puVar3[5] >> 8);
    puVar1[0xb] = (char)puVar3[5];
    puVar1[0xc] = (char)((ushort)puVar3[6] >> 8);
    puVar1[0xd] = (char)puVar3[6];
    puVar1[0xe] = (char)((ushort)puVar3[7] >> 8);
    puVar1[0xf] = (char)puVar3[7];
    puVar1[0x10] = (char)((ushort)puVar3[8] >> 8);
    puVar1[0x11] = (char)puVar3[8];
    puVar1[0x12] = (char)((ushort)puVar3[9] >> 8);
    puVar1[0x13] = (char)puVar3[9];
    puVar1[0x14] = (char)((ushort)puVar3[10] >> 8);
    puVar1[0x15] = (char)puVar3[10];
    FUN_0c6b6d18(param_1,3,param_5,param_2 * 5,param_3,param_4,param_2 * 0x16 & 0xffff,puVar1);
    bthci_register(puVar1);
    uVar2 = 0;
  }
  return uVar2;
}


