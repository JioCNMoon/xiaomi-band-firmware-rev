// FUN_0c402a78 @ 0xc402a78  (thumb)

void FUN_0c402a78(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_1 == 0) {
    uVar4 = 0x2cb9e628;
LAB_0c402c7e:
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19984,uVar4);
    return;
  }
  if (puRam2010d384 == (undefined4 *)0x0) {
    uVar4 = 0x2cb887a4;
    goto LAB_0c402c7e;
  }
  FUN_0c130d20(6,0x2cb887b8,0x2cb88208,0x2cd19984);
  iVar5 = (int)puRam2010d384;
  if (puRam2010d384 == (undefined4 *)0x0) {
    uVar4 = 0x2cb889a0;
LAB_0c402c96:
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19a0c,uVar4);
    iVar5 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar1 = func_0x0c4c8df0(0x200cec64);
    if (iVar1 != 0) {
      iVar3 = func_0x0c4c8c50(0x200cec64);
      iVar1 = (int)puRam2010d384;
      if (iVar3 == 0) {
        uVar4 = 0x2cbdcf74;
        goto LAB_0c402c96;
      }
      if (iVar5 == iVar3) {
        if (puRam2010d384 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199f8,0x2cb889a0);
        }
        else {
          iVar5 = func_0x0c4c8df0(0x200cec64);
          if (iVar5 == 0) goto LAB_0c402bd8;
          iVar5 = func_0x0c4c9050(0x200cec64);
          if (iVar5 == 0) {
            uVar4 = 0x2cba2be4;
          }
          else {
            iVar5 = func_0x0c4c8c50(0x200cec64);
            if (iVar5 != 0) {
              if (iVar1 != iVar5) goto LAB_0c402bd8;
              uVar4 = 0x2cb887d8;
              goto LAB_0c402cb8;
            }
            uVar4 = 0x2cbdcf74;
          }
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar4);
        }
LAB_0c402bd8:
        FUN_0c130d20(6,0x2cb887f4,0x2cb88208,0x2cd19984);
        if (cRam2010d388 != '\0') {
          cRam2010d388 = '\0';
          Elapsed(puRam2010d384);
        }
        iVar5 = func_0x0c4c8df0(0x200cec64);
        if (iVar5 != 0) {
          iVar5 = func_0x0c4c9050(0x200cec64);
          if (iVar5 == 0) {
            uVar4 = 0x2cba2be4;
          }
          else {
            puStack_70 = (undefined4 *)func_0x0c4c8c50(0x200cec64);
            if (puStack_70 != (undefined4 *)0x0) {
              puRam2010d384 = puStack_70;
              FUN_0c130d20(6,0x2cb8880c,0x2cb88208,0x2cd1999c,*puStack_70,200);
              func_0x0c4c8930(&puStack_70);
              puStack_60 = &UNK_0c4c2a79;
              uStack_4c = 0;
              uStack_48 = 0x80000000;
              uStack_44 = 200;
              uStack_40 = 200;
              puStack_6c = &UNK_0c4c28b9;
              func_0x0c4c7ce0(&puStack_70);
              return;
            }
            uVar4 = 0x2cbdcf74;
          }
          FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar4);
        }
        puRam2010d384 = (undefined4 *)0x0;
        FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd1999c,0x2cb887a0);
        return;
      }
    }
    iVar5 = *(int *)(param_1 + 0x30);
  }
  if (iVar5 == 200) {
    uVar4 = 0x2cb8882c;
LAB_0c402cb8:
    uRam2010d38a = 0;
    FUN_0c130d20(6,uVar4,0x2cb88208,0x2cd19984);
    if (cRam2010d388 != '\0') {
      cRam2010d388 = '\0';
      Threshold(puRam2010d384);
    }
    return;
  }
  FUN_0c130d20(6,0x2cb88848,0x2cb88208,0x2cd19984);
  iVar5 = (int)puRam2010d384;
  if (cRam2010d388 == '\0') {
    puRam2010d384 = (undefined4 *)func_0x0c4c8810(0x200cec64,puRam2010d384);
    iVar5 = 0;
  }
  else {
    cRam2010d388 = '\0';
    puRam2010d384 = (undefined4 *)func_0x0c4c8810(0x200cec64,puRam2010d384);
  }
  if (puRam2010d384 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)func_0x0c4c9050(0x200cec64); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)func_0x0c4c8810(0x200cec64,puVar2)) {
      if ((uint)puRam2010d384[1] < (uint)puVar2[1]) {
        FUN_0c130d20(6,0x2cb8887c,0x2cb88208,0x2cd19984,puVar2[1],*puVar2);
        puRam2010d384 = (undefined4 *)func_0x0c4c84f8(0x200cec64,puVar2);
        goto LAB_0c402b28;
      }
    }
    puRam2010d384 = (undefined4 *)func_0x0c4c8c50(0x200cec64);
LAB_0c402b28:
    if ((puRam2010d384 != (undefined4 *)0x0) &&
       (FUN_0c130d20(6,0x2cb88858,0x2cb88208,0x2cd19984,puRam2010d384[1],*puRam2010d384),
       puVar2 = puRam2010d384, puRam2010d384 != (undefined4 *)0x0)) {
      FUN_0c130d20(6,0x2cb8880c,0x2cb88208,0x2cd1999c,*puRam2010d384,1000);
      func_0x0c4c8930(&puStack_70);
      uStack_4c = 0;
      uStack_48 = 0x80000000;
      uStack_44 = 1000;
      puStack_6c = &UNK_0c4c28b9;
      puStack_70 = puVar2;
      uStack_40 = 1000;
      puStack_60 = &UNK_0c4c2a79;
      func_0x0c4c7ce0(&puStack_70);
      goto LAB_0c402b8a;
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd1999c,0x2cb887a0);
LAB_0c402b8a:
  if (iVar5 != 0) {
    Elapsed(iVar5);
    return;
  }
  return;
}


