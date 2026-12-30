// FUN_0c437348 @ 0xc437348  (thumb)

int FUN_0c437348(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_3,param_1);
  uVar5 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 0xc);
  if (uVar5 < 0x8000) goto LAB_0c437364;
  uVar3 = 0x3d6;
  while( true ) {
    while( true ) {
      uVar6 = FUN_0c064b8a(0x2c68194c,uVar3,0);
LAB_0c437364:
      if (uVar4 < 0x8000) break;
      uVar3 = 0x3d7;
    }
    uVar1 = FUN_0c1ca50c(*(undefined1 *)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (uVar1 < 0x11) break;
    uVar3 = 0x3d9;
  }
  if ((int)uVar5 < 1 << (uVar1 & 0xff)) {
    iVar2 = uVar1 + 4 + uVar4;
    if (0x7fff < iVar2) {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


