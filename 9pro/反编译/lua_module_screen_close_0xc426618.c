// lua_module_screen_close @ 0xc426618  (thumb)

void lua_module_screen_close
               (undefined2 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
               ushort param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = func_0x0c3272b0(*param_1);
  uVar4 = (uint)param_5;
  for (puVar3 = *(undefined4 **)(iVar1 + 0x18); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[-1]) {
    if ((*(ushort *)(puVar3 + 1) <= param_3) && (param_3 <= *(ushort *)((int)puVar3 + 6))) {
      puVar2 = (undefined2 *)func_0x0c071170(uVar4 + 7);
      func_0x0c4349c0(puVar2,0,uVar4 + 7);
      *puVar2 = (short)param_3;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      if (uVar4 != 0) {
        puVar2[1] = param_5;
        func_0x0c4349f0((int)puVar2 + 7,param_4,uVar4);
      }
      (*(code *)*puVar3)(*param_1,param_1[1],param_2,puVar2);
    }
  }
  return;
}


