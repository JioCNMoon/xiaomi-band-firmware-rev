// FUN_0c8dc7c8 @ 0xc8dc7c8  (thumb)

undefined4 FUN_0c8dc7c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccdc9c);
  FUN_0c19e294(param_1,0x2cccdc28);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 0) {
    uVar4 = FUN_0c8dc5c4(param_1);
  }
  else {
    uVar3 = FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    uVar4 = CONCAT44(extraout_r1,uVar3);
  }
  FUN_0c37b2b4(*(undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),*puVar1,puVar1[1]);
  *(undefined1 *)(puVar1 + 2) = 1;
  FUN_0c19e294(param_1,puVar1[3]);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 < 1) {
    uVar3 = 0x2cccdcb0;
  }
  else {
    FUN_0c8e35bc(param_1,0xffffffff);
    iVar2 = FUN_0c19e420(param_1,0xffffffff);
    if (iVar2 == 5) {
      FUN_0c1a0940(param_1,0xffffffff,puVar1[4]);
      puVar1[4] = 0xfffffffe;
      return 0;
    }
    uVar3 = 0x2cccdcc8;
  }
  iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,uVar3,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar3 = FUN_0c19f248(param_1);
  return uVar3;
}


