// FUN_0c9ef300 @ 0xc9ef300  (thumb)

undefined4 FUN_0c9ef300(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];
  
  FUN_0ca63934(0x200ee1f4);
  FUN_0c9eece8();
  puVar1 = puRam200ee200;
  if (((puRam200ee200 != (undefined4 *)0x0) && ((char *)*puRam200ee200 != (char *)0x0)) &&
     (*(char *)*puRam200ee200 != '\0')) {
    FUN_0ca46938(auStack_30,0x20,0x2ccf7618);
    uVar2 = FUN_0c9ffbfc(auStack_30,0x2ce25750,0x1b6,puVar1);
    return uVar2;
  }
  return 0;
}


