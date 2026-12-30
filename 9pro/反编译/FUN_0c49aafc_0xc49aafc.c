// FUN_0c49aafc @ 0xc49aafc  (thumb)

undefined4
FUN_0c49aafc(int param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,uint *param_5,
            uint *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (*(char *)(param_1 * 0x18 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683,param_3,param_4,param_4);
    param_3 = (undefined4 *)0x2c7a2698;
    uVar3 = FUN_0c064b8a(0x2c7a2707,0x931);
  }
  puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(*(int *)((uint)*(byte *)(iVar1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x18)
    ;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)
                (*(int *)((uint)*(byte *)(iVar1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x14);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(iVar1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0xe);
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(iVar1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0x10);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)*(byte *)(*(int *)((uint)*(byte *)(iVar1 + 0x200e324e) * 4 + 0x2c7a27a4) + 3);
  }
  return 0;
}


