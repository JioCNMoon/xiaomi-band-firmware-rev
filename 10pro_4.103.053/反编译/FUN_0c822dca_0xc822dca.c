// FUN_0c822dca @ 0xc822dca  (thumb)

uint FUN_0c822dca(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  uVar1 = FUN_0c820608();
  if (1 < uVar1) {
    return uVar1;
  }
  iVar2 = FUN_0c824978();
  if ((iVar2 != 0) && (*(code **)(iVar2 + 0x88) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x88))();
  }
  uStack_18 = CONCAT31(uStack_18._1_3_,0xb);
  FUN_0c8f7474(0x20001,&uStack_18,1);
  return uVar1;
}


