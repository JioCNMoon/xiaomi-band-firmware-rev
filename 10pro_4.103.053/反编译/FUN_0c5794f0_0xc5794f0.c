// FUN_0c5794f0 @ 0xc5794f0  (thumb)

undefined4 FUN_0c5794f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puStack_2c;
  undefined2 *puStack_28;
  undefined2 *puStack_24;
  
  puVar3 = (undefined2 *)FUN_0c9c1e5c(0x18);
  puStack_28 = puVar3;
  do {
    if (puStack_28 != (undefined2 *)0x0) {
      *(undefined1 *)puStack_28 = 0;
    }
    puStack_28 = (undefined2 *)((int)puStack_28 + 1);
  } while (puStack_28 != puVar3 + 0xc);
  *puVar3 = 0x4955;
  bVar1 = *(byte *)(param_3 + 0x1a);
  puStack_2c = puVar3;
  puStack_24 = puStack_28;
  uVar4 = FUN_0ca4fa14(0);
  *(undefined4 *)(puVar3 + 2) = uVar4;
  FUN_0c56197c();
  uVar4 = FUN_0c561990();
  *(uint *)(puVar3 + 8) = (uint)bVar1;
  *(undefined1 *)((int)puVar3 + 3) = 0x15;
  *(undefined4 *)(puVar3 + 6) = 0x1600000;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  uVar2 = FUN_0c91589c();
  uVar4 = 0;
  *(undefined1 *)(puVar3 + 1) = uVar2;
  *(undefined1 *)(puVar3 + 10) = 0;
  *(undefined1 *)((int)puVar3 + 0x15) = 0;
  *(undefined1 *)(puVar3 + 0xb) = 0;
  *(undefined1 *)((int)puVar3 + 0x17) = 0;
  FUN_0c578f6c(param_1,param_3,&puStack_2c);
  puVar3 = puStack_2c;
  iVar7 = (int)puStack_28 - (int)puStack_2c;
  iVar5 = FUN_0c565810(param_2,puStack_2c,iVar7);
  if (iVar5 != iVar7) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33a64,0x2cc331a8,*puVar6);
    uVar4 = 0xffffffff;
  }
  if (puVar3 != (undefined2 *)0x0) {
    FUN_0c9c1eac(puVar3,(int)puStack_24 - (int)puVar3);
  }
  return uVar4;
}


