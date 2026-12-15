// get_avaliable_heap_3 @ 0xc9ee8f0  (thumb)

uint get_avaliable_heap_3
               (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
               undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x21);
  uVar3 = uVar2 - 0x20;
  bVar5 = -1 < (int)uVar3;
  if (bVar5) {
    uVar3 = param_4 >> (uVar3 & 0xff);
  }
  uVar2 = param_3 >> uVar2 | param_4 << (0x20 - uVar2 & 0xff);
  if (bVar5) {
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = FUN_0c9e53dc(uVar2);
  iVar4 = 1 << *(sbyte *)(param_1 + 0x21);
  cVar6 = iVar4 != 0;
  param_3 = iVar4 - 1U & param_3;
  uVar2 = FUN_0c9e5690(iVar1 + param_3,param_6,param_5,param_3,param_4);
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (cVar6 == '\0') {
    uVar2 = param_5;
  }
  return uVar2;
}


