// FUN_0c34441c @ 0xc34441c  (thumb)

uint FUN_0c34441c(void)

{
  uint uVar1;
  byte abStack_11 [5];
  
  abStack_11[0] = 0;
  uVar1 = FUN_0c343d0c(0x1e,abStack_11);
  if (-1 < (int)uVar1) {
    return abStack_11[0] & 0xffffff01;
  }
  FUN_0c130d20(3,0x2cb6b85c,uVar1);
  return uVar1;
}


