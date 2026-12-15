// FUN_0c74e192 @ 0xc74e192  (thumb)

void FUN_0c74e192(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (puRam2010d248 == (undefined4 *)0x0) {
    puRam2010d248 = (undefined4 *)func_0x0c596910(0x204);
    param_4 = param_1;
  }
  puVar7 = puRam2010d248;
  puRam2010d248[4] = param_4;
  puVar7[0x7b] = 0xffffffff;
  puVar7[0x7c] = 0xffffffff;
  puVar7[0x7d] = 0xffffffff;
  puVar7[0x7e] = 0xffffffff;
  puVar7[0x7f] = 0;
  uVar2 = FUN_0c736724(puVar7,0xc74e3a5);
  puVar6 = puRam2010d248;
  puVar7[6] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x4c))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[7] = uVar2;
  iVar3 = puVar7[6];
  uVar2 = (**(code **)(iVar3 + 0x50))(iVar3,0,param_2,0);
  puVar6 = puRam2010d248;
  puVar7[8] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x5c))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[9] = uVar2;
  iVar3 = puVar7[6];
  uVar2 = (**(code **)(iVar3 + 0x58))(iVar3,0,param_2,0);
  puVar6 = puRam2010d248;
  puVar7[10] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x54))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[0xb] = uVar2;
  iVar3 = puVar7[6];
  uVar2 = (**(code **)(iVar3 + 0x68))(iVar3,0,param_2,0);
  puVar6 = puRam2010d248;
  puVar7[0xc] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x74))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[0xd] = uVar2;
  iVar3 = puVar7[6];
  uVar2 = (**(code **)(iVar3 + 100))(iVar3,0,param_2,0);
  puVar6 = puRam2010d248;
  puVar7[0xe] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x6c))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[0xf] = uVar2;
  iVar3 = puVar7[6];
  uVar2 = (**(code **)(iVar3 + 0x70))(iVar3,0,param_2,0);
  puVar6 = puRam2010d248;
  puVar7[0x10] = uVar2;
  iVar3 = puVar6[6];
  uVar2 = (**(code **)(iVar3 + 0x98))(iVar3,0,param_2,0);
  puVar7 = puRam2010d248;
  puVar6[0x11] = uVar2;
  *puVar7 = param_2;
  if ((puVar7[6] == 0) ||
     ((**(code **)(puVar7[6] + 0x48))(), puVar7 = puRam2010d248, puRam2010d248 != (undefined4 *)0x0)
     ) {
    if ((undefined4 *)puVar7[10] == (undefined4 *)0x0) {
      uVar1 = 0;
      puVar6 = puVar7;
    }
    else {
      iVar3 = func_0x0c596428(*(undefined4 *)puVar7[10]);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar1 = (undefined1)iVar3;
      puVar6 = puRam2010d248;
    }
  }
  else {
    uVar1 = 0;
    puVar6 = puRam2010d248;
  }
  *(undefined1 *)((int)puVar7 + 0x49) = uVar1;
  uVar4 = (uint)*(byte *)((int)puVar6 + 0x49);
  FUN_0ca4ef40(6,0,0x2cc879fc,0x2cc87ddc,0x2cdda27c,uVar4);
  FUN_0c74d088();
  puVar7 = puRam2010d248;
  if (*(char *)((int)puRam2010d248 + 0x49) == '\0') {
    uVar2 = 0x78;
  }
  else {
    uVar2 = 0x50;
  }
  uVar5 = func_0x0c596660(uVar2);
  puVar6 = puRam2010d248;
  puVar7[5] = uVar5;
  if (puVar6[5] == 0) {
    FUN_0ca4ef40(3,0,0x2cc87a18,0x2cc87ddc,0x2cdda218,uVar4);
  }
  else {
    func_0x0c595e00(puVar6[5],0,uVar2);
  }
  FUN_0c74e0d0(param_2);
  *(undefined1 *)((int)puRam2010d248 + 0x4a) = 1;
  return;
}


