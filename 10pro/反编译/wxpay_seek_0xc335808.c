// wxpay_seek @ 0xc335808  (thumb)

void wxpay_seek(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (cRam200f6b08 == '\x01') {
    iVar1 = FUN_0c3378ac(0);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb63bfc,0x2cd05f18,0x7f);
    }
    else {
      FUN_0c130d20(4,0x2cb63c38,0x2cd05f18,0x81);
    }
  }
  if (cRam200f6b08 != '\x02') {
    return;
  }
  iVar1 = lb_content(0);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb63c78,0x2cd05f18,0x88,in_r3);
    return;
  }
  FUN_0c130d20(4,0x2cb63c38,0x2cd05f18,0x8a,in_r3);
  return;
}


