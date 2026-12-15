// FUN_0cad9f42 @ 0xcad9f42  (thumb)

void FUN_0cad9f42(int param_1,uint param_2,char *param_3,float *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  uint auStack_34 [8];
  
  func_0x0cbbb510(auStack_34,0,0x1c);
  bVar4 = 0;
  while( true ) {
    uVar3 = (uint)bVar4;
    bVar4 = bVar4 + 1;
    if (param_2 <= uVar3) break;
    bVar1 = *(byte *)(param_1 + uVar3);
    auStack_34[bVar1] = auStack_34[bVar1] + 1;
  }
  cVar2 = '\x01';
  *param_3 = '\0';
  puVar5 = auStack_34;
  do {
    puVar5 = puVar5 + 1;
    uVar3 = *puVar5;
    if (auStack_34[0] < uVar3) {
      *param_3 = cVar2;
    }
    cVar2 = cVar2 + '\x01';
    if (auStack_34[0] < uVar3) {
      auStack_34[0] = uVar3;
    }
  } while (cVar2 != '\a');
  *param_4 = (float)auStack_34[0] / (float)(longlong)(int)param_2;
  return;
}


