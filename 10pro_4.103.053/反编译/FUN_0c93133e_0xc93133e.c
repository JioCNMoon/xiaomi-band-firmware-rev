// FUN_0c93133e @ 0xc93133e  (thumb)

int FUN_0c93133e(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar2 = param_4[1];
  uVar4 = param_4[2];
  if (uVar2 < uVar4) {
    iVar3 = uVar2 + ((param_4[3] & 0x7fffffffU) - uVar4);
    if (iVar3 <= param_3) {
      param_3 = iVar3;
    }
  }
  else if ((int)(uVar2 - uVar4) <= param_3) {
    param_3 = uVar2 - uVar4;
  }
  if (0 < param_3) {
    puVar1 = (undefined1 *)(param_2 + -1);
    puVar5 = puVar1 + param_3;
    while( true ) {
      while( true ) {
        param_4[2] = uVar4 + 1;
        puVar1 = puVar1 + 1;
        *puVar1 = *(undefined1 *)(*param_4 + uVar4);
        uVar4 = param_4[2];
        if ((param_4[3] & 0x7fffffffU) <= uVar4) break;
        if (puVar5 == puVar1) {
          return param_3;
        }
      }
      param_4[2] = 0;
      if (puVar5 == puVar1) break;
      uVar4 = 0;
    }
    return param_3;
  }
  return 0;
}


