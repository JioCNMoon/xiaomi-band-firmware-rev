// FUN_0c31c554 @ 0xc31c554  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c31c554(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0c31bcfc();
  if ((int)((uint)(fVar3 < 12.0) << 0x1f) < 0) {
    param_3 = 0;
  }
  else {
    iVar1 = (uint)(fVar3 < 50.0) << 0x1f;
    if (iVar1 < 0) {
      param_3 = 1;
    }
    if (-1 < iVar1) {
      param_3 = 2;
    }
  }
  iRam200ca8cc = param_3;
  FUN_0c130d20(0,0x2cb5f918);
  if (param_2 == 0) {
    param_1 = param_1 - 50000;
  }
  puVar2 = *(uint **)(_FUN_0c31c608 + iRam200ca8cc * 4);
  if (param_1 < *puVar2) {
    if (puVar2[100] < param_1) {
      iVar1 = 1;
      do {
        if ((puVar2[1] < param_1) && (param_1 <= *puVar2)) {
          iVar1 = 0x65 - iVar1;
          goto LAB_0c31c5d8;
        }
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 != 0x66);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 100;
  }
LAB_0c31c5d8:
  iRam20105158 = iVar1;
  FUN_0c130d20(0,0x2cb5f938,iVar1,(int)fVar3);
  return iVar1;
}


