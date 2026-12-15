// FUN_0c4e8b40 @ 0xc4e8b40  (thumb)

undefined4 FUN_0c4e8b40(undefined4 param_1,int *param_2)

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
  puStack_1c = (undefined4 *)FUN_0c9c1e5c(0x10);
  *(undefined1 *)((int)puStack_1c + 0xb) = 0;
  uVar1 = uRam2cc1dd90;
  uStack_24 = 0x11;
  uStack_20 = 0xb;
  *puStack_1c = uRam2cc1dd8c;
  auStack_30[0] = 0;
  *(undefined2 *)(puStack_1c + 2) = uRam2cc1dd94;
  uVar2 = uRam2cc1dd96;
  puStack_1c[1] = uVar1;
  *(undefined1 *)((int)puStack_1c + 10) = uVar2;
  FUN_0c529c44(param_1,uVar3,&uStack_24,auStack_30);
  if ((int)(auStack_30[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_28,auStack_30[0] & 0xfffffffe);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_1c,uStack_24 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


