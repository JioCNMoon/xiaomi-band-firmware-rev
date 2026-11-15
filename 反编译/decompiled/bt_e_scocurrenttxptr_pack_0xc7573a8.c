/* bt_e_scocurrenttxptr_pack @ 0xc7573a8 */

undefined4
bt_e_scocurrenttxptr_pack(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((param_4 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined1 *)func_0x0c72ac68(0xc,param_2 + 0x8c);
  uVar3 = uRam0c7573f4;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 4) = uVar3;
  puVar2 = (undefined4 *)func_0x0c780ca8(6);
  *(undefined4 **)(puVar1 + 8) = puVar2;
  uVar3 = uRam0c7573f8;
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  uVar3 = func_0x0c7522dc(1,uVar3,puVar1);
  return uVar3;
}

