// sleep_stage_enbale @ 0xc0e8748  (thumb)

void sleep_stage_enbale(void)

{
  if (cRam200ba49d == '\x01') {
    func_0x0c4ce900(uRam200ba4c8,0x2c640246,0,&UNK_0c165559);
  }
  if (iRam200bad88 != 0) {
    func_0x0c09996e();
  }
  return;
}


