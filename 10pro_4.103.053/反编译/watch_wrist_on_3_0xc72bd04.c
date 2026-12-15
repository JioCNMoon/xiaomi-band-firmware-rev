// watch_wrist_on_3 @ 0xc72bd04  (thumb)

void watch_wrist_on_3(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0ca4ef40(6,0,0x2cc82ec0,0x2cc805e4,0x2cdd817c);
  iVar2 = func_0x0c597408(param_1);
  func_0x0c596470(*(undefined4 *)(iVar2 + 0xf8));
  func_0x0c596148(*(undefined4 *)(iVar2 + 0xf8));
  FUN_0ca4ef40(6,0,0x2cc82ed8,0x2cc805e4,0x2cdd819c,1);
  uRam2010c8e8 = 0;
  func_0x0c596cf0(*(undefined4 *)(iVar2 + 4),1);
  func_0x0c596cf0(*(undefined4 *)(iVar2 + 8),1);
  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0xf0),1);
  func_0x0c596cf0(*(undefined4 *)(iVar2 + 0xf4),1);
  puVar4 = (undefined4 *)(iVar2 + 0x48);
  do {
    puVar1 = puVar4 + -0x12;
    do {
      puVar3 = puVar1;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      puVar1 = puVar3 + 6;
      func_0x0c5964d0(*puVar1,0xffffff,0);
    } while (puVar1 != puVar4);
    puVar4 = puVar3 + 0x18;
  } while (puVar4 != (undefined4 *)(iVar2 + 0x120));
  (*(code *)0x1c029345)(*(undefined4 *)(iVar2 + 0x14),1);
  return;
}


