// FUN_0c06eca4 @ 0xc06eca4  (thumb)

void FUN_0c06eca4(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  puVar2 = (undefined4 *)(param_1 + 7U & 0xfffffff8);
  if (param_2 == 0) {
    puVar1 = auStack_c;
    if (auStack_10 <= auStack_c) {
      puVar1 = auStack_10;
    }
  }
  else {
    puVar1 = (undefined1 *)(param_2 + param_1);
  }
  for (; puVar2 != (undefined4 *)((uint)puVar1 & 0xfffffff8); puVar2 = puVar2 + 1) {
    *puVar2 = 0xdeadbeef;
  }
  return;
}


