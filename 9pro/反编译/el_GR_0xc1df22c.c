// el_GR @ 0xc1df22c  (thumb)

void el_GR(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  *(undefined4 *)(param_2 + 0x24) = 0x10001;
  uVar1 = func_0x0c071170(2);
  *(undefined4 *)(param_2 + 0x30) = uVar1;
  uVar1 = func_0x0c1d78e8((uint)*(ushort *)(param_2 + 0x26) << 1);
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  **(undefined2 **)(param_2 + 0x30) = 0x82;
  puVar3 = *(undefined2 **)(param_2 + 0x2c);
  *puVar3 = 0x82;
  puVar2 = (undefined4 *)
           func_0x0c1d998c(*(undefined4 *)(param_2 + 0x28),
                           (uint)*(ushort *)(param_2 + 0x24) * (uint)*(ushort *)(param_2 + 0x26) * 4
                           ,puVar3,(uint)*(ushort *)(param_2 + 0x24),param_4);
  *(undefined4 **)(param_2 + 0x28) = puVar2;
  *puVar2 = 0;
  return;
}


