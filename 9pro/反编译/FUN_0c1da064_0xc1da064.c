// FUN_0c1da064 @ 0xc1da064  (thumb)

void FUN_0c1da064(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    *param_2 = 0;
    return;
  }
  uVar2 = func_0x0c434888();
  uVar3 = 0;
  for (uVar4 = 0; uVar4 != uVar2; uVar4 = uVar4 + 1) {
    if (*(ushort *)(param_1 + 0x38) == uVar3) {
      uVar3 = 0;
      goto LAB_0c1da092;
    }
    if (*(char *)(*(int *)(param_1 + 0x30) + uVar4) == '\n') {
      uVar3 = uVar3 + 1;
    }
  }
  uVar3 = 0;
  goto LAB_0c1da0b2;
  while( true ) {
    if (param_3 - 1U <= uVar3) {
      FUN_0c1d97ec(2,0x2c683c3f,0x18b,0x2c683ee7,0x2c683c60);
      break;
    }
    param_2[uVar3] = cVar1;
    uVar3 = uVar3 + 1;
    if (uVar2 <= uVar4 + uVar3) break;
LAB_0c1da092:
    cVar1 = *(char *)(*(int *)(param_1 + 0x30) + uVar4 + uVar3);
    if (cVar1 == '\n') break;
  }
LAB_0c1da0b2:
  param_2[uVar3] = 0;
  return;
}


