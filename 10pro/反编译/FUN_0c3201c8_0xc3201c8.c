// FUN_0c3201c8 @ 0xc3201c8  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c320214 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

void FUN_0c3201c8(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  if (cRam201054fd == '\x02') {
    if (0x3b < uRam20105250) {
      uRam20105508 = 0xff;
      return;
    }
    if (uRam20105250 != 0) {
      uVar3 = func_0x0c67ddfc((float)uRam20105250);
      uVar2 = 0x404e0000;
      goto LAB_0c320208;
    }
  }
  else {
    uVar1 = uRam20105250;
    if (0x3b < uRam20105250) {
      uVar1 = 0x3c;
    }
    if (cRam201054fe == 'P') {
      if (uRam20105250 != 0) {
        uVar3 = func_0x0c67ddfc((float)uVar1);
        uVar2 = 0x405e0000;
        goto LAB_0c320208;
      }
    }
    else if (uRam20105250 != 0) {
      uVar3 = func_0x0c67ddfc((float)uVar1);
      uVar2 = 0x4082c000;
LAB_0c320208:
      uVar2 = func_0x0c67e100((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uVar2);
      uVar3 = func_0x0c6872e0(uVar2,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
      func_0x0c67deac((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x406fe000);
      func_0x0c67e49c();
      uVar2 = func_0x0c67ddfc();
      uVar3 = func_0x0c6851c0(uVar2);
      uRam20105508 = func_0x0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      return;
    }
  }
  uRam20105508 = (char)uRam20105250;
  return;
}


