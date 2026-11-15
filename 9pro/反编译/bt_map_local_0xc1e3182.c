// bt_map_local @ 0xc1e3182  (thumb)

void bt_map_local(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if (((((*(ushort *)(unaff_r4 + 0x34) == param_4) || (*(ushort *)(unaff_r4 + 0x36) == param_4)) ||
       (param_1 != 0)) || (iVar2 = func_0x0c1c0ad4(), iVar2 == 1)) &&
     (uVar1 = func_0x0c1b9ed0(*unaff_r5), (uVar1 & 0xfd) == 1)) {
    *(undefined4 *)(unaff_r4 + 0x34) = 0xffffffff;
  }
  return;
}


