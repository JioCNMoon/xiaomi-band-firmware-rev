// FUN_0c0e01b8 @ 0xc0e01b8  (thumb)

void FUN_0c0e01b8(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];
  undefined4 *puVar5;
  
  puVar3 = (undefined4 *)(param_1 + 7U & 0xfffffff8);
  if (param_2 == 0) {
    puVar1 = auStack_c;
    if (auStack_10 <= auStack_c) {
      puVar1 = auStack_10;
    }
    iVar2 = ((uint)puVar1 & 0xfffffff8) - (int)puVar3;
    if (iVar2 != 0) {
      puVar4 = puVar3;
      do {
        puVar5 = puVar4 + 2;
        *puVar4 = 0xdeadbeef;
        puVar4[1] = 0xdeadbeef;
        puVar4 = puVar5;
      } while ((undefined4 *)(iVar2 + (int)puVar3) != puVar5);
    }
    return;
  }
  iVar2 = (param_1 + param_2 & 0xfffffff8U) - (int)puVar3;
  if (iVar2 != 0) {
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 2;
      *puVar4 = 0xdeadbeef;
      puVar4[1] = 0xdeadbeef;
      puVar4 = puVar5;
    } while ((undefined4 *)(iVar2 + (int)puVar3) != puVar5);
    return;
  }
  return;
}


