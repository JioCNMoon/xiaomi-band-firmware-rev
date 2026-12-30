// FUN_0c718940 @ 0xc718940  (thumb)

undefined4
FUN_0c718940(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_3 + 4U & 0xffff;
  puVar1 = (undefined2 *)hidd_receive_report_cb(uVar3);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 0x200;
    *(char *)(puVar1 + 1) = (char)((uint)param_3 >> 8);
    *(char *)((int)puVar1 + 3) = (char)param_3;
    func_0x0c4c8db0(puVar1 + 2,param_2,param_3);
    uVar2 = FUN_0c718740(param_1,puVar1,uVar3,param_4,param_5);
    FUN_0c5f9cf0(puVar1);
  }
  return uVar2;
}


