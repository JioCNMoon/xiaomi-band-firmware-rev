// FUN_0c9da55c @ 0xc9da55c  (thumb)

void FUN_0c9da55c(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  
  puVar1 = puRam2ce24174;
  uVar3 = 0;
  do {
    uVar2 = 1 << (uVar3 & 0xff);
    if ((uVar2 & *puVar1) != 0) {
      FUN_0c9da4cc(0,uVar3 & 0xff,uVar2,*puVar1,in_r3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  return;
}


