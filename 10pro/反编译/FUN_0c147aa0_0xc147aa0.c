// FUN_0c147aa0 @ 0xc147aa0  (thumb)

uint FUN_0c147aa0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_3 < 0x40) {
    uStack_1c = *(undefined4 *)(iRam200b24d4 + 0x2c);
    uStack_24 = (undefined1)param_3;
    uStack_23 = 0;
    uStack_22 = 4;
    uStack_20 = 0;
    uStack_18 = 0;
    iVar1 = FUN_0c145910(param_2);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = FUN_0c148388(iVar1,&uStack_24);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


