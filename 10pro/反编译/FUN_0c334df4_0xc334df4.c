// FUN_0c334df4 @ 0xc334df4  (thumb)

undefined4 FUN_0c334df4(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c130d20(1,0x2cb637a0,0x2cb7af00,param_5);
  FUN_0c130d20(1,0x2cb637c4,0x2cb7af00,param_4);
  if (param_5 < param_2) {
    uVar1 = AlgoActigraphy(param_1,param_5,0);
    if (param_5 == uVar1) {
      iVar3 = FUN_0c3262f0(param_1,param_3,param_4);
      if (param_4 == iVar3) {
        return 1;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb63810,0x2cb7af00,iVar3,*puVar2);
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb637e8,0x2cb7af00,uVar1,*puVar2);
    }
  }
  return 0;
}


