// FUN_0c6f8344 @ 0xc6f8344  (thumb)

undefined4 * FUN_0c6f8344(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar5;
  undefined4 *puVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == (int *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      *param_3 = *param_1;
      uVar5 = (uint)bRam20138ca4;
      bRam20138ca4 = bRam20138ca4 + 1;
      param_3[3] = uVar5;
      param_3[1] = param_1[1];
      if (param_1[1] != 0) {
        uVar5 = param_1[1] - *param_2;
        if (0xf < uVar5) {
          *(undefined1 *)((int)param_3 + 9) = 0;
          *(undefined1 *)(param_3 + 2) = 0xf;
          *(undefined1 *)((int)param_3 + 10) = 0;
          *(undefined1 *)((int)param_3 + 0xb) = 0;
          param_1 = (undefined4 *)((int)param_1 + *param_2 + 8);
          puVar1 = param_3 + 4;
          puVar3 = param_1;
          do {
            puVar4 = puVar3;
            puVar2 = puVar1;
            puVar3 = puVar4 + 1;
            *puVar2 = *puVar4;
            puVar1 = puVar2 + 1;
          } while (puVar3 != param_1 + 3);
          *(undefined2 *)(puVar2 + 1) = *(undefined2 *)puVar3;
          *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar4 + 6);
          *param_2 = *param_2 + 0xf;
          *param_4 = 0;
          return (undefined4 *)0x1;
        }
        param_3[2] = uVar5;
        func_0x0c4c8db0(param_3 + 4,(int)param_1 + *param_2 + 8,uVar5);
        *param_2 = *param_2 + uVar5;
      }
      param_1 = (undefined4 *)0x1;
      *param_4 = 1;
    }
  }
  return param_1;
}


