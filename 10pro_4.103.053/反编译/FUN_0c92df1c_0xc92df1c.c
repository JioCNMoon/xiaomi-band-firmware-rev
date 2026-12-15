// FUN_0c92df1c @ 0xc92df1c  (thumb)

void FUN_0c92df1c(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 auStack_18 [12];
  
  FUN_0ca4fa14(auStack_18);
  puVar1 = (undefined4 *)FUN_0ca52f6c(auStack_18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0ca46938(0x2011adfc,0x80,0x2011acfc,puVar1[5] + 0x76c,puVar1[4] + 1,puVar1[3],puVar1[2],
                 puVar1[1],*puVar1,uRam2011ae7c);
    if ((iRam2011ae84 == 2) && (uVar2 = FUN_0ca4ec80(0x2011adfc,0x2cc0909c,0x80), 0x7f < uVar2)) {
      FUN_0ca4ef40(4,0,0x2cce008c,0x200ebbb8);
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cce006c,0x200ebbb8);
  return;
}


