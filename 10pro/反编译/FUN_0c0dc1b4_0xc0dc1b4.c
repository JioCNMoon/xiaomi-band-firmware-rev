// FUN_0c0dc1b4 @ 0xc0dc1b4  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c0dc1c4) overlaps instruction at (ram,0x0c0dc1c2)
    */

void FUN_0c0dc1b4(void)

{
  undefined2 uVar1;
  undefined4 *unaff_r7;
  undefined4 *puVar2;
  undefined4 in_lr;
  char cVar3;
  char in_OV;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)register0x00000054;
  do {
    puVar2 = puVar4;
    puVar2[-1] = in_lr;
    puVar4 = puVar2 + -2;
    *puVar4 = unaff_r7;
    cVar3 = '\0';
    func_0x0c130d20(0,0x2cb23148,0x2ccbdbf8);
    in_lr = 0xc0dc1cf;
    uVar1 = func_0x0c124180(0x2cb2315c,0x14d,0x2cb22bec);
    unaff_r7 = puVar4;
  } while (cVar3 != in_OV);
  puVar2[-3] = in_lr;
  puVar2[-4] = puVar4;
  func_0x0c164334(uVar1,&UNK_0c19b7e1);
  return;
}


