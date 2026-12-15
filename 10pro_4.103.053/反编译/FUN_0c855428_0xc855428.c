// FUN_0c855428 @ 0xc855428  (thumb)

void FUN_0c855428(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam20116600 == (undefined4 *)0x0) {
    puRam20116600 = (undefined4 *)func_0x0c596910(0x14);
  }
  puVar1 = puRam20116600;
  *puRam20116600 = param_2;
  uVar3 = FUN_0c8532c0();
  puVar2 = puRam20116600;
  puVar1[1] = uVar3;
  iVar4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  if (iVar4 != 0) {
    (**(code **)(iVar4 + 0x20))(iVar4,0xc8553a1,param_2,0);
    (**(code **)(puRam20116600[1] + 0x1c))(puRam20116600[1],0xc8552d9,param_2,0);
  }
  FUN_0c8552f0(param_2);
  *(undefined1 *)(puRam20116600 + 2) = 1;
  return;
}


