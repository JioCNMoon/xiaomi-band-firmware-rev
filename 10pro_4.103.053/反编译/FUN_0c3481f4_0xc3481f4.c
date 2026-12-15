// FUN_0c3481f4 @ 0xc3481f4  (thumb)

void FUN_0c3481f4(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  cVar1 = *param_1;
  if (cVar1 == '\x04') {
    uVar3 = *(undefined4 *)(param_1 + 4);
    param_2[1] = 0x5f9b34fb;
    param_2[2] = 0x80000080;
    param_2[4] = uVar3;
    *param_2 = 0x10;
    param_2[3] = 0x1000;
    return;
  }
  if (cVar1 != '\x10') {
    if (cVar1 == '\x02') {
      uVar2 = *(undefined2 *)(param_1 + 4);
      param_2[3] = 0x1000;
      param_2[4] = 0;
      param_2[1] = 0x5f9b34fb;
      param_2[2] = 0x80000080;
      *param_2 = 0x10;
      *(undefined2 *)(param_2 + 4) = uVar2;
    }
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *param_2 = *(undefined4 *)param_1;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  return;
}


