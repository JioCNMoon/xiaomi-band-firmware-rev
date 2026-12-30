// alipay_start_adv @ 0xc0f9de2  (thumb)

void alipay_start_adv(int param_1,byte param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  puVar2 = (undefined4 *)all_list_get_len(param_1,param_3,param_2 & 0xf);
  bVar1 = *(byte *)(iVar3 + 0x4c);
  *(byte *)(puVar2 + 1) = param_2;
  *(byte *)((int)puVar2 + 5) = bVar1 & 0x18;
  *puVar2 = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 **)(iVar3 + 0x58) = puVar2;
  return;
}


