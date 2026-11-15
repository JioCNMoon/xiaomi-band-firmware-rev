// app_launcher_del @ 0xc1167ae  (thumb)

undefined4 app_launcher_del(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)FUN_0c10e820(param_1 + 0x14);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 3;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = param_3;
    *puVar1 = 0x11a;
    *(char *)((int)puVar1 + 0xd) = (char)param_1;
    *(undefined2 **)(puVar1 + 8) = puVar1 + 10;
    func_0x0c4349f0(puVar1 + 10,param_2,param_1);
    FUN_0c1166b8(puVar1);
    uVar2 = 0;
  }
  return uVar2;
}


