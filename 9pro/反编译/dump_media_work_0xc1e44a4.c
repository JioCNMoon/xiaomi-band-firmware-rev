// dump_media_work @ 0xc1e44a4  (thumb)

void dump_media_work(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x50);
  if (((bVar1 & 8) == 0) && (*(int *)(param_1 + 0x24) != 0)) {
    func_0x0c1d8498();
    *(uint *)(param_1 + 0x24) = bVar1 & 8;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x24) = param_2;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
  }
  tomatotimer_write_data(param_1);
  return;
}


