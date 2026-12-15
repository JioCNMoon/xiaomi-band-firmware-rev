// FUN_0c740988 @ 0xc740988  (thumb)

/* WARNING: Possible PIC construction at 0x0c7409d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c740a2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c740a40: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c740a30) */
/* WARNING: Removing unreachable block (ram,0x0c7409dc) */
/* WARNING: Removing unreachable block (ram,0x0c740a44) */
/* WARNING: Removing unreachable block (ram,0x0c73efe6) */

void FUN_0c740988(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc86854,0x2cc87ddc);
  if (*(char *)((int)puRam2010cc90 + 0x2d) != '\0') {
    FUN_0c72cf30(puRam2010cc90 + 2);
    puVar1 = puRam2010cc90;
    uVar3 = FUN_0c89e6c8(*puRam2010cc90);
    puVar1[2] = uVar3;
    (*(code *)0x1c029299)(uRam2010cc94,1);
    return;
  }
  if (iRam2010cc9c == 0) {
    FUN_0c9012e8(1);
    FUN_0c740218(1);
    FUN_0c73f7e8(1);
    FUN_0c73f518();
    FUN_0ca4ef40(6,0,0x2cc86600,0x2cc87ddc);
    if ((iRam2010cc9c == 0) || (iVar2 = func_0x0c597068(), iVar2 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc86618,0x2cc87ddc);
      return;
    }
    iVar2 = FUN_0c5f7a38(iRam2010cc9c);
    func_0x0c596708(iRam2010cc9c,0x99,0);
    func_0x0c596678(iRam2010cc9c,0x80);
  }
  else {
    iVar2 = iRam2010cc9c;
    if (cRam200e0241 != '\0') {
      cRam200e0241 = *(char *)((int)puRam2010cc90 + 0x2d);
      FUN_0c2809d0(uRam200fdf10,0x2010cc30);
      iVar2 = iRam2010cc9c;
    }
  }
  (*(code *)0x1c029345)(iVar2,2);
  return;
}


