// FUN_0c14fbf0 @ 0xc14fbf0  (thumb)

void FUN_0c14fbf0(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = (uRam200f6f58 & 0xff) << 0x1f;
  if (iVar1 < 0) {
    FUN_0c688864(uRam200f6f60,uRam200f6f58 & 0xfffffffe,iVar1,uRam200f6f58 & 0xff,in_r3);
  }
  if (-1 < (int)(uRam200f6f4c << 0x1f)) {
    return;
  }
  FUN_0c688864(uRam200f6f54,uRam200f6f4c & 0xfffffffe);
  return;
}


