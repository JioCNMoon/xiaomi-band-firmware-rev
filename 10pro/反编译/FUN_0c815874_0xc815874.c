// FUN_0c815874 @ 0xc815874  (thumb)

undefined4 FUN_0c815874(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint auStack_30 [2];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  uVar3 = *(undefined4 *)(*param_2 + 4);
  puStack_1c = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puStack_1c + 0xb) = 0;
  uVar1 = uRam2cba77a0;
  uStack_24 = 0x11;
  uStack_20 = 0xb;
  *puStack_1c = uRam2cba779c;
  auStack_30[0] = 0;
  *(undefined2 *)(puStack_1c + 2) = uRam2cba77a4;
  uVar2 = uRam2cba77a6;
  puStack_1c[1] = uVar1;
  *(undefined1 *)((int)puStack_1c + 10) = uVar2;
  FUN_0c8525bc(param_1,uVar3,&uStack_24,auStack_30);
  if ((int)(auStack_30[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_28,auStack_30[0] & 0xfffffffe);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(puStack_1c,uStack_24 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


