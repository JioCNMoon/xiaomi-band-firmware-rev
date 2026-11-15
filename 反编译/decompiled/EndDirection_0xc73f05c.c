/* EndDirection @ 0xc73f05c */

void EndDirection(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c780ca8(0xc);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (param_2 == (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c780ca8(10);
    puVar1[2] = puVar2;
    uVar3 = *param_2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar3;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_2 + 2);
  }
  func_0x0c72b9dc(*puRam0c73f0ac,uRam0c73f0a8,uRam0c73f0a8,puVar1,1);
  return;
}

