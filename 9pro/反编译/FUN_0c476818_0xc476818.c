// FUN_0c476818 @ 0xc476818  (thumb)

void FUN_0c476818(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0c4767f0();
  *puVar1 = (*puVar1 ^ 0x8000) & 0x8000 | *puVar1 & 0xffff7fff;
  return;
}


