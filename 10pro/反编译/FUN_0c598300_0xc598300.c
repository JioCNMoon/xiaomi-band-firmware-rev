// FUN_0c598300 @ 0xc598300  (thumb)

void FUN_0c598300(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c4c9490();
  uVar2 = *unaff_r6;
  uVar1 = FUN_0c125c38(0x2cbe3b9c);
  uVar1 = FUN_0c5669ac(uVar2,uVar1,&UNK_0c657b59,0);
  func_0x0c4c8628(uVar1,0xb4,0x50);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x22;
  *(undefined2 *)unaff_r7 = 0x2222;
  func_0x0c4c8cb8(uVar1,*unaff_r7,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffff8);
  if (cRam2011eb6a != '\0') {
    FUN_0c5955e0(3);
    cRam2011eb6a = 0;
    return;
  }
  return;
}


