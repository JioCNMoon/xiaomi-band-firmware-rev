// FUN_0c487fd4 @ 0xc487fd4  (thumb)

void FUN_0c487fd4(void)

{
  char acStack_10 [8];
  
  readjust_scroll(acStack_10,1);
  if (cRam200d1ce4 != acStack_10[0]) {
    cRam200d1ce4 = acStack_10[0];
    if (acStack_10[0] == '\x01') {
      FUN_0c487f4c(0,2);
    }
    else if (acStack_10[0] == '\x02') {
      FUN_0c228718(0x20111854,&UNK_0c547d55,0);
    }
  }
  return;
}


