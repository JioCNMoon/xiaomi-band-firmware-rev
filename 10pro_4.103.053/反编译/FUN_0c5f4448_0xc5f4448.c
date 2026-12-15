// FUN_0c5f4448 @ 0xc5f4448  (thumb)

void FUN_0c5f4448(void)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  iVar2 = FUN_0c901054();
  if (*(char *)(iVar2 + 0x120) == '\0') {
    uStack_18 = CONCAT22(uStack_18._2_2_,uRam20104ef0);
  }
  else {
    uStack_18 = CONCAT22(uStack_18._2_2_,0x4b0);
    uRam20104ef0 = 0x4b0;
  }
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  else {
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  if (cVar1 == '\0') {
    uStack_18 = CONCAT22(uRam20104ef2,(undefined2)uStack_18);
  }
  else {
    uRam20104ef2 = 20000;
    uStack_18 = CONCAT22(20000,(undefined2)uStack_18);
  }
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
    uStack_14 = CONCAT22(uStack_14._2_2_,(ushort)bRam20104efc);
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  else {
    uStack_14._2_2_ = (undefined2)((uint)uStack_14 >> 0x10);
    uStack_14 = CONCAT22(uStack_14._2_2_,(ushort)bRam20104efc);
    iVar2 = FUN_0c901054();
    cVar1 = *(char *)(iVar2 + 0x120);
  }
  if (cVar1 != '\0') {
    uRam20104efa = 0x2d;
  }
  uStack_14._2_2_ = uRam20104efa;
  FUN_0c8f7474(0x3d,&uStack_18,1);
  FUN_0ca4ef40(6,0,0x2cc442f8,0x2cc441a0,0x2cdc4248,uStack_18 & 0xffff,uStack_18 >> 0x10,
               (undefined2)uStack_14,uStack_14._2_2_);
  return;
}


