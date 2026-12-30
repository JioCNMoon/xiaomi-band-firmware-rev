// is_null @ 0xc31d350  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c31d396 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

undefined1 is_null(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  if (cRam201054fd == '\x02') {
    if (0x3b < param_1) {
      return 0xff;
    }
    if (0 < param_1) {
      uVar4 = func_0x0c67ddfc((float)(longlong)param_1);
      uVar3 = 0x404e0000;
      goto LAB_0c31d38a;
    }
  }
  else {
    iVar2 = param_1;
    if (0x3b < param_1) {
      iVar2 = 0x3c;
    }
    if (cRam201054fe == 'P') {
      if (0 < param_1) {
        uVar4 = func_0x0c67ddfc((float)(longlong)iVar2);
        uVar3 = 0x405e0000;
        goto LAB_0c31d38a;
      }
    }
    else if (0 < param_1) {
      uVar4 = func_0x0c67ddfc((float)(longlong)iVar2);
      uVar3 = 0x4082c000;
LAB_0c31d38a:
      uVar3 = func_0x0c67e100((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,uVar3);
      uVar4 = func_0x0c6872e0(uVar3,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
      func_0x0c67deac((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
      func_0x0c67e49c();
      uVar3 = func_0x0c67ddfc();
      uVar4 = func_0x0c6851c0(uVar3);
      uVar1 = func_0x0c67e45c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      return uVar1;
    }
  }
  return 0;
}


