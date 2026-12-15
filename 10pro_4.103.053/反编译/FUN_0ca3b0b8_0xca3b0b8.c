// FUN_0ca3b0b8 @ 0xca3b0b8  (thumb)

int FUN_0ca3b0b8(undefined4 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  puVar3 = &uStack_20;
  pbVar1 = (byte *)FUN_0ca31cf0();
  if (pbVar1 == (byte *)0x0) {
    if (param_2 == (undefined8 *)0x0) {
      FUN_0ca2cfec();
    }
  }
  else {
    if (*(int *)(*(int *)(pbVar1 + 8) + 0xf0) == 0) {
      if (param_2 == (undefined8 *)0x0) {
        uVar4 = FUN_0ca2cfec();
        uStack_18 = uVar4;
      }
      else {
        uVar4 = *param_2;
        puVar3 = param_2;
        uStack_18 = CONCAT44(uStack_18._4_4_,(undefined4)uStack_18);
      }
      *(undefined8 *)(pbVar1 + 0x58) = uVar4;
      uVar4 = puVar3[1];
      *pbVar1 = *pbVar1 | 0x40;
      *(undefined8 *)(pbVar1 + 0x60) = uVar4;
      iVar2 = FUN_0ca3488c(pbVar1,0,0);
      iVar2 = iVar2 + -1;
      if (iVar2 != 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
    FUN_0ca2cffc(0xffffffe2);
  }
  return -1;
}


