// FUN_0c2fe6ae @ 0xc2fe6ae  (thumb)

bool FUN_0c2fe6ae(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(*(int *)(param_1 + 0xb0) + 0x14);
  if (pcVar3 == (code *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = (*pcVar3)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


