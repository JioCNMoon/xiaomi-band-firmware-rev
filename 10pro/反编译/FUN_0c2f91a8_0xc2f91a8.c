// FUN_0c2f91a8 @ 0xc2f91a8  (thumb)

void FUN_0c2f91a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)screen_init(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      uVar4 = FUN_0c2e8f98(param_1);
      FUN_0c130d20(3,0x2cb54cd0,0x2ccfee38,uVar4,param_4);
      return;
    }
  }
  else {
    puVar2[2] = *param_1;
    *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)((int)puVar2 + 0xe) = 0;
    uVar1 = uRam2ccfefe4;
    uVar4 = uRam2ccfefe0;
    puVar2[6] = uRam2ccfefdc;
    puVar2[7] = uVar4;
    *(short *)(puVar2 + 8) = (short)uVar1;
    *puVar2 = puRam20103c98;
    puVar2[1] = 0x20103c98;
    *(undefined4 **)((int)puRam20103c98 + 4) = puVar2;
    puRam20103c98 = puVar2;
  }
  return;
}


