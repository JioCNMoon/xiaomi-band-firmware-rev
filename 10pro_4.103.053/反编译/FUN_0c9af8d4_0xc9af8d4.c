// FUN_0c9af8d4 @ 0xc9af8d4  (thumb)

undefined4 FUN_0c9af8d4(undefined4 param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c99cb7c(0x11);
  if (iVar2 != 0) {
    if (param_3 == 0) {
      uRam2011f3da = (undefined2)param_1;
      uRam2011f3d8 = (undefined2)param_2;
    }
    if (uRam2011f3f0 < param_2) {
      param_2 = (uint)(byte)uRam2011f3f0;
    }
    *(undefined2 *)(iVar2 + 4) = 4;
    uVar1 = uRam2011f3ef;
    *(undefined1 *)(iVar2 + 0xd) = 0xb0;
    *(undefined1 *)(iVar2 + 0xc) = uVar1;
    *(char *)(iVar2 + 0xe) = (char)((uint)param_1 >> 8);
    *(char *)(iVar2 + 0xf) = (char)param_1;
    *(char *)(iVar2 + 0x10) = (char)param_2;
    *(undefined2 *)(iVar2 + 2) = 5;
    iVar2 = FUN_0c9a961c(uRam2011f57c);
    if (iVar2 == 0) {
      FUN_0c9ab118(0x2011f3b4,0x6b,100);
      return 1;
    }
  }
  return 0;
}


