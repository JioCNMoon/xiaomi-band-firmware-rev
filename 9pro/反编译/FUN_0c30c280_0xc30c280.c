// FUN_0c30c280 @ 0xc30c280  (thumb)

int FUN_0c30c280(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_2c;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0c3078d0(param_2);
  if (iVar1 < 0) {
    FUN_0c2ff1ae(0xffffffdc);
    return -1;
  }
  FUN_0c3029d4();
  iVar1 = FUN_0c30ae50(param_1,param_2,0,0,0,0,0);
  iVar2 = FUN_0c30af20(param_1,param_2,auStack_24,0,&iStack_28,&iStack_2c);
  if ((iVar2 == 0) && (iStack_28 != 0)) {
LAB_0c30c2ea:
    uVar3 = 0xffffffec;
  }
  else {
    if (iStack_2c != 0) {
      uVar3 = 0xffffffd8;
      goto LAB_0c30c2ee;
    }
    if (iVar2 != 0) {
      iVar4 = FUN_0c066608(auStack_24[0],0x2c62b00f,2);
      if (iVar4 == 0) {
        uVar3 = 0xffffffea;
        goto LAB_0c30c2ee;
      }
      if (iVar1 != 0) {
        if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) != 0) {
          uVar3 = 0xffffffe2;
          goto LAB_0c30c2ee;
        }
        if (param_3 == 0) {
          if (*(int *)(iVar1 + 0x78) != 3) {
LAB_0c30c354:
            FUN_0c30abe4(iVar2,auStack_24[0]);
            iVar1 = FUN_0c30c148();
            if ((iVar1 == 0) && (param_3 != 0)) {
              FUN_0c2ff1ae(0xffffffd9);
            }
            FUN_0c302580();
            return -(uint)(iVar1 == 0);
          }
          uVar3 = 0xffffffeb;
          goto LAB_0c30c2ee;
        }
        if (*(int *)(iVar1 + 0x78) == 3) {
          if (*(int *)(*(int *)(iVar1 + 8) + 0xda4) != iVar1) goto LAB_0c30c354;
          uVar3 = 0xfffffff0;
          goto LAB_0c30c2ee;
        }
        goto LAB_0c30c2ea;
      }
    }
    uVar3 = 0xfffffffe;
  }
LAB_0c30c2ee:
  FUN_0c2ff1ae(uVar3);
  FUN_0c302580();
  return -1;
}


