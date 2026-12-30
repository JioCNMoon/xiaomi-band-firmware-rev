// FUN_0c6595c0 @ 0xc6595c0  (thumb)

short FUN_0c6595c0(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uStack_148;
  short sStack_144;
  undefined1 auStack_13c [304];
  
  iVar1 = FUN_0c65ab18(&uStack_148,param_1);
  if ((((iVar1 == 0) && (iVar1 = FUN_0c65a284(auStack_13c,300,0xc71963d,&uStack_148), iVar1 == 0xd))
      && (iVar1 = FUN_0c6565b0(uRam201275a0,8000,&UNK_0c7197e9,&uStack_148), iVar1 == 0)) &&
     (iVar1 = FUN_0c6561b0(uStack_148), iVar1 == 0)) {
    sVar2 = sStack_144;
    if (sStack_144 == 0x25) goto LAB_0c6595e6;
    if (sStack_144 == 0) {
      FUN_0c65ab80(&uStack_148);
      return 0;
    }
  }
  sVar2 = 0xff;
LAB_0c6595e6:
  FUN_0c65ab80(&uStack_148);
  return sVar2;
}


