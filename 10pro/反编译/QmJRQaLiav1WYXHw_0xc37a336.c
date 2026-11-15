// QmJRQaLiav1WYXHw @ 0xc37a336  (FUN_0c3a2658)

void QmJRQaLiav1WYXHw(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined2 auStack_19 [2];
  undefined2 *puVar5;
  
  func_0x0c130d20(6,0x2cb73460,0x2cb7325c,param_2);
  uStack_1c = (short)uRam2cd11834;
  uStack_1a = (char)((uint)uRam2cd11834 >> 0x10);
  puVar5 = &uStack_1c;
  do {
    puVar4 = (undefined2 *)((int)puVar5 + 1);
    func_0x0c37a184(param_1,*(undefined1 *)puVar5);
    puVar5 = puVar4;
  } while (puVar4 != auStack_19);
  uVar3 = *(undefined4 *)(param_1 + 0x69);
  uVar2 = uRam2010a142;
  if (uRam2010a142 == 0) {
    uVar2 = 0xb4;
  }
  *(undefined1 *)(param_1 + 0xa9d) = *(undefined1 *)(param_1 + 0x67);
  *(undefined4 *)(param_1 + 0xa90) = uVar3;
  *(undefined4 *)(param_1 + 0xa94) = uVar3;
  *(undefined4 *)(param_1 + 0xa98) = uVar3;
  *(undefined1 *)(param_1 + 0xa9c) = *(undefined1 *)(param_1 + 0x68);
  *(undefined1 *)(param_1 + 0xa9e) = *(undefined1 *)(param_1 + 0x66);
  uVar1 = func_0x0c5fce40(*(undefined1 *)(param_1 + 0x68),uVar2 & 0xff);
  *(undefined1 *)(param_1 + 0xa9f) = uVar1;
  if (-1 < *(int *)(param_1 + 0x10)) {
    func_0x0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa90,uRam2cdc309c);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}


