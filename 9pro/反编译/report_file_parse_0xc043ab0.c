// report_file_parse @ 0xc043ab0  (thumb)

void report_file_parse(void)

{
  if (cRam200b3f48 == '\0') {
    func_0x0c4a2ebc(&UNK_0c0c3a01,1,0);
  }
  else {
    cRam200b3f48 = '\0';
    func_0x0c481da0(0x200b39a8);
  }
  return;
}


