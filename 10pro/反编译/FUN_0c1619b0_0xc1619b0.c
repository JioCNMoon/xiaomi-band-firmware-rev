// FUN_0c1619b0 @ 0xc1619b0  (thumb)

undefined4
FUN_0c1619b0(int param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,uint *param_5,
            uint *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (*(char *)(param_1 * 0x18 + 0x200f76c4) == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde,param_3,param_4,param_4);
    param_3 = (undefined4 *)0x2cccbff3;
    uVar3 = FUN_0c124180(0x2ccd4034,0x98c);
  }
  puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(*(int *)((uint)*(byte *)(iVar1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x18)
    ;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)
                (*(int *)((uint)*(byte *)(iVar1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x14);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(iVar1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0xe);
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(iVar1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0x10);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)*(byte *)(*(int *)((uint)*(byte *)(iVar1 + 0x200f76c2) * 4 + 0x2ccd4134) + 3);
  }
  return 0;
}


