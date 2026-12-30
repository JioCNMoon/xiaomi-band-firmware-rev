// FUN_0c322424 @ 0xc322424  (thumb)

void FUN_0c322424(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  iVar1 = FUN_0c312630(0x200d5150,0,6,param_3,param_4);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 8;
  }
  if (pcRam200d51cc == (code *)0x0) {
    FUN_0c316cc8(param_3,0);
  }
  else {
    cVar3 = *(char *)(param_3 + 7);
    cVar2 = *(char *)(param_3 + 6);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    (*pcRam200d51cc)(param_3,cVar2,cVar3);
  }
  FUN_0c070790(param_3);
  return;
}


