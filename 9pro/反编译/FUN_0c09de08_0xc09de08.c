//  @ 0xc09de08  (thumb)

void FUN_0c09de08(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_41b [1027];
  
  puVar1 = (undefined1 *)func_0x0c434888();
  iVar2 = func_0x0c434888(0x2c63af09);
  if (puVar1 + iVar2 < (undefined1 *)0x400) goto LAB_0c09de40;
  iVar2 = func_0x0c06f4ac();
  func_0x0c06a0ec(iVar2 + 0x1ac,0x2c6264d6,uRam200b8cb8);
  do {
    func_0x0c06a344(1);
LAB_0c09de40:
    func_0x0c068350(auStack_41b + 3,0x400,0x2c64bb12,param_1);
    if (puVar1 < (undefined1 *)0x4) {
LAB_0c09de8a:
      func_0x0c068350(auStack_41b + 3 + (int)puVar1,0x400 - (int)puVar1,0x2c64bb12,0x2c63af09);
      puVar1 = auStack_41b + 3;
      puVar4 = param_1;
    }
    else {
      iVar2 = func_0x0c434c78(param_1 + (int)(puVar1 + -3),0x2c63af09);
      if (iVar2 != 0) goto LAB_0c09de8a;
      (auStack_41b + 3)[(int)(puVar1 + -3)] = 0;
      puVar1 = param_1;
      puVar4 = auStack_41b + 3;
    }
    iVar2 = FUN_0c09d95c(puVar1,0xffffffff,0x2c65c1cc);
    if (iVar2 == 0) {
      iVar2 = func_0x0c06f4ac();
      func_0x0c06a0ec(iVar2 + 0x1ac,0x2c6264ed,uRam200b8cb8,puVar1);
    }
    else {
      iVar3 = func_0x0c064ea8(puVar4,0x2c65c164);
      if (iVar3 != 0) {
        FUN_0c09dc10(iVar2,iVar3);
        func_0x0c2ffe00(puVar1);
        return;
      }
      func_0x0c06a110(param_1);
    }
  } while( true );
}


