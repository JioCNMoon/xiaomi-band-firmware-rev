// cache_data_remove @ 0xc10e27c  (thumb)

void cache_data_remove(void)

{
  if (iRam200bbd08 != 0) {
    func_0x0c07bbb2();
    iRam200bbd08 = 0;
  }
  return;
}


