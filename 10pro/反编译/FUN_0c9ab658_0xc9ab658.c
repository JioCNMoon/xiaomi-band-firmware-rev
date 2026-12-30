// FUN_0c9ab658 @ 0xc9ab658  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9ab658(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  iVar3 = FUN_0c9b2f3c();
  bVar1 = iVar3 == 2;
  iStack_40 = param_1;
  uStack_34 = param_2;
  iStack_30 = param_3;
  uStack_24 = param_4;
  if (param_1 == 0) {
    puStack_28 = &UNK_0ca6b455;
    uStack_38 = _FUN_0c9ab79c;
    uStack_2c = 0;
    uStack_3c = 0;
    if (param_3 != 0) {
LAB_0c9ab6e0:
      uStack_2c = 0;
      puStack_28 = &UNK_0ca6b455;
      uVar5 = *(undefined4 *)(param_3 + 0x30);
      uStack_3c = uStack_2c;
      uStack_38 = _FUN_0c9ab79c;
      FUN_0c9ab314(param_3,uVar5,1);
      bVar1 = iVar3 == 2;
      uStack_2c = uVar5;
      if (iVar3 != 2) goto LAB_0c9ab6b6;
      goto LAB_0c9ab6fc;
    }
LAB_0c9ab75a:
    if (!bVar1) {
      return;
    }
  }
  else {
    iVar4 = (**(code **)(iRam200eb658 + 0x34))(*(undefined2 *)(param_1 + 0x16));
    if (iVar4 == 0) {
      puStack_28 = &UNK_0ca6b455;
      uStack_38 = _FUN_0c9ab79c;
      uStack_2c = 0;
      uStack_3c = 0;
      if (param_3 != 0) goto LAB_0c9ab6e0;
    }
    else {
      uStack_38 = _FUN_0c9ab79c;
      puStack_28 = &UNK_0ca6b455;
      uStack_3c = 0;
      uStack_2c = 0;
      if (param_3 == 0) {
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        FUN_0c9ab314(param_1,uVar5,1);
        goto LAB_0c9ab770;
      }
      uVar5 = *(undefined4 *)(param_3 + 0x30);
      FUN_0c9ab314(param_3,uVar5,1);
LAB_0c9ab6b6:
      uStack_2c = uVar5;
      FUN_0c98621c(uVar5,&UNK_0ca6b455,0);
      bVar1 = false;
LAB_0c9ab6fc:
      cVar2 = cRam2013ee00;
      iVar3 = (int)cRam2013ee00;
      *(byte *)(param_3 + 0x18) = *(byte *)(param_3 + 0x18) | 0x40;
      if (iVar3 < 10) {
        *(int *)(iVar3 * 4 + 0x2013ee04) = param_3;
        cRam2013ee00 = cVar2 + '\x01';
      }
      else {
        FUN_0c130d20(6,0x2ccac334,0x2ccabec8,0x2cdbb230,0x2ccac360);
      }
      if (param_1 == 0) goto LAB_0c9ab75a;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    FUN_0c9ab314(param_1,uVar5,1);
    uStack_3c = uVar5;
    if (!bVar1) {
LAB_0c9ab770:
      uStack_3c = uVar5;
      FUN_0c9861f0(uVar5,_FUN_0c9ab79c,0);
      return;
    }
  }
  FUN_0c40448c(&iStack_40,&iStack_30);
  return;
}


