// FUN_0c65a198 @ 0xc65a198  (thumb)

undefined4 FUN_0c65a198(void)

{
  undefined4 *puVar1;
  
  if (puRam2012760c != (undefined4 *)0x0) {
    puVar1 = puRam2012760c + 0xe;
    *(undefined1 *)(puRam2012760c + 2) = 0;
    FUN_0c65a904(*puVar1,1);
    puVar1 = puRam2012760c;
    if (puRam2012760c[3] != 0) {
      FUN_0c656650();
      FUN_0c6566bc(puRam2012760c[3]);
      puVar1 = puRam2012760c;
      puRam2012760c[3] = 0;
    }
    FUN_0c65616c(puVar1[0x11]);
    FUN_0c65616c(puRam2012760c[0x12]);
    FUN_0c65616c(puRam2012760c[0x13]);
    FUN_0c144c48(*(undefined4 *)*puRam2012760c,0);
    FUN_0c6560e0(*puRam2012760c);
    *puRam2012760c = 0;
    FUN_0c144c48(*(undefined4 *)puRam2012760c[1],0);
    FUN_0c6560e0(puRam2012760c[1]);
    puRam2012760c[1] = 0;
    FUN_0c659c34();
    return 0;
  }
  return 0x131;
}


