// FUN_0c692dfc @ 0xc692dfc  (thumb)

void FUN_0c692dfc(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_3 + -4);
  do {
    puVar4 = puVar4 + 1;
    sVar1 = FUN_0c6943ac(*puVar4,0x14);
    sVar2 = sVar1;
    if (0x36b < sVar1) {
      sVar2 = sVar1 + *(short *)(param_1 + 0x166);
    }
    if (0x36b < sVar1) {
      *(short *)(param_1 + 0x166) = sVar2;
    }
  } while (puVar4 != (undefined4 *)(param_3 + 0x24));
  uVar3 = 25000;
  sVar2 = *(short *)(param_1 + 0x166);
  if (25000 < sVar2) {
    *param_2 = 1;
    uVar3 = 0;
  }
  if (25000 < sVar2) {
    *(undefined2 *)(param_1 + 0x166) = uVar3;
  }
  uVar3 = FUN_0c694408((int)*(short *)(param_1 + 0x166),0x7eb8,0xf,uVar3,param_4);
  *(undefined2 *)(param_1 + 0x166) = uVar3;
  return;
}


