// FUN_0c165a24 @ 0xc165a24  (thumb)

undefined4 FUN_0c165a24(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_1 != 0x200c8d0c)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd464d);
    uVar3 = FUN_0c124180(0x2ccd4643,0x1031,0x2cccd59a);
  }
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (*(byte *)(iVar2 + 0x31) < 2) {
    if (*(char *)(iVar2 + 10) == '\0') {
      FUN_0c146944(*(undefined4 *)((int)uVar3 + 0xcc));
      *(undefined1 *)(param_1 + 0xb4) = *(undefined1 *)(param_2 + 0x30);
      *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(param_2 + 0x31);
      FUN_0c1659d4();
      FUN_0c1470d0(*(undefined4 *)(param_1 + 0xcc));
      uVar1 = 0;
    }
    else {
      func_0x0c4c83c0(0xa90,0x2cccd6d7);
      uVar1 = 0xffffffea;
    }
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd7c0);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


