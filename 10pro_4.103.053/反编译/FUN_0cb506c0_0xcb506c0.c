// FUN_0cb506c0 @ 0xcb506c0  (thumb)

void FUN_0cb506c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 uVar6;
  
  FUN_0cb505dc(0x200f12ac);
  uVar2 = FUN_0cb50634();
  FUN_0cb505dc(extraout_s1,0x200f1288);
  uVar3 = FUN_0cb50634();
  FUN_0cb505dc(extraout_s2,0x200f1264);
  uVar4 = FUN_0cb50634();
  uVar5 = FUN_0caa3d34(uVar2);
  uVar6 = FUN_0ca9d35c(uVar5);
  iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
  if (iVar1 != 0) {
    uVar5 = FUN_0caa3d34(uVar3);
    uVar6 = FUN_0ca9d35c(uVar5);
    iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
    if (iVar1 != 0) {
      uRam200f12d0 = 0;
      return;
    }
  }
  uVar3 = FUN_0caa3d34(uVar3);
  uVar6 = FUN_0ca9d35c(uVar3);
  iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
  if (iVar1 != 0) {
    uVar3 = FUN_0caa3d34(uVar4);
    uVar6 = FUN_0ca9d35c(uVar3);
    iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
    if (iVar1 != 0) {
      uRam200f12d0 = 0;
      return;
    }
  }
  uVar3 = FUN_0caa3d34(uVar4);
  uVar6 = FUN_0ca9d35c(uVar3);
  iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
  if (iVar1 != 0) {
    uVar2 = FUN_0caa3d34(uVar2);
    uVar6 = FUN_0ca9d35c(uVar2);
    iVar1 = FUN_0ca9d904((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fc99999);
    uRam200f12d0 = (ushort)(iVar1 == 0);
    return;
  }
  uRam200f12d0 = 1;
  return;
}


