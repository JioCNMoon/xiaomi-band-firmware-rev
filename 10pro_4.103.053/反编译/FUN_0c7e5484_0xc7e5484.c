// FUN_0c7e5484 @ 0xc7e5484  (thumb)

undefined4 FUN_0c7e5484(undefined4 param_1,int param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iStack_28;
  undefined4 uStack_24;
  uint auStack_20 [2];
  
  uVar3 = *param_3;
  if (uVar3 < 0x22) {
    if ((uVar3 < 0x12) || (-1 < (int)((0x8111U >> (uVar3 - 0x12 & 0xff)) << 0x1f))) {
      return 1;
    }
    if ((uVar3 == 0x12) || (uVar3 == 0x21)) {
      iStack_28 = 0;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x100))
                (*(int *)(iRam201122c8 + 0x24),uVar3,&iStack_28);
      if (iStack_28 <= param_2) {
        return 0xff;
      }
    }
  }
  else if ((uVar3 & 0xfffffffd) != 0x4d) {
    return 1;
  }
  uStack_24 = 0;
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  iStack_28 = param_2;
  uVar1 = FUN_0c798660(uVar3);
  uStack_24 = CONCAT31(uStack_24._1_3_,uVar1);
  auStack_20[0] = uVar3;
  (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf0))
            (*(int *)(iRam201122c8 + 0x24),&iStack_28,auStack_20);
  uVar2 = FUN_0c798544(&iStack_28);
  return uVar2;
}


