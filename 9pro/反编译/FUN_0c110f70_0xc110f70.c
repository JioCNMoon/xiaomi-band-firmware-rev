// FUN_0c110f70 @ 0xc110f70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c110f70(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  ushort uStack_20;
  
  iVar1 = _FUN_0c110fd0;
  if (*(char *)(_FUN_0c110fd0 + 9) == '\x01') {
    iVar3 = FUN_0c454bb0(&uStack_24);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 9) = 0;
      uVar2 = _FUN_0c110fd4;
      *(char *)(iVar1 + 0xc) = *(char *)(iVar1 + 0xc) + '\x01';
      uVar4 = FUN_0c44e7e0(1,uVar2,&uStack_24);
      if (uVar4 == 0xd) {
        uVar4 = FUN_0c10fcfc(uStack_24);
        uVar4 = uVar4 & 0xffff | (uint)uStack_20;
        if (uVar4 != 0) {
          uVar4 = 0xff;
        }
      }
      else {
        *(undefined1 *)(iVar1 + 3) = 0;
        *(undefined1 *)(iVar1 + 0xb) = 0;
      }
      FUN_0c110ea4(&uStack_24);
    }
    else {
      uVar4 = 0xff;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


