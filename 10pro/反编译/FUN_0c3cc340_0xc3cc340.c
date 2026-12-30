// FUN_0c3cc340 @ 0xc3cc340  (thumb)

void FUN_0c3cc340(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar1 = iRam2010b920;
  if (iRam2010b920 != 0) {
    uVar5 = (uint)bRam2010a173;
    if (uVar5 == 0) {
      FUN_0c229650(*(undefined4 *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      demostrate(param_1,0x2ccf2e2c,0x19,0);
      demostrate(param_1,0x2ccdb8c8,0,0);
      demostrate(param_1,0x2cd1133c,0,0);
      demostrate(param_1,0x2cd464bc,0,0);
      iVar2 = iRam2010b920;
      *(undefined1 *)(iVar1 + 0xac) = 1;
      *(undefined1 *)(iVar2 + 0xa4) = 2;
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      uStack_38 = uVar5;
      uStack_34 = uVar5;
      uStack_30 = uVar5;
      uStack_2c = uVar5;
      FUN_0c141fe0(0,&uStack_38);
      uVar4 = (uint)((ulonglong)uStack_38 * 1000000000);
      func_0x0c4c94b8(uVar6,uStack_30,uVar4 + uStack_30,
                      uStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
                      ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar4,uStack_30),0,6);
      if (*(char *)(param_1 + 0xab) != '\0') {
        FUN_0c3cb098(2);
        uVar6 = *(undefined4 *)(param_1 + 0x28);
        uStack_38 = uVar5;
        uStack_34 = uVar5;
        uStack_30 = uVar5;
        uStack_2c = uVar5;
        FUN_0c141fe0(0,&uStack_38);
        uVar5 = (uint)((ulonglong)uStack_38 * 1000000000);
        uVar6 = func_0x0c4c8d50(uVar6,uStack_30,uVar5 + uStack_30,
                                uStack_34 * 1000000000 +
                                (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
                                ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar5,uStack_30),
                                *(undefined4 *)(iVar1 + 0xbc),0);
        FUN_0c130d20(6,0x2cb7d6a4,0x2cb7ce68,uVar6);
        return;
      }
    }
    else {
      uStack_38 = 0;
      iVar2 = FUN_0c22965c(0x2cd11374,0,&uStack_38,1,0);
      *(int *)(param_1 + 0x30) = iVar2;
      if (iVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7d6c4,0x2cb7ce68,iVar2,*puVar3);
      }
      store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
      store_demo(param_1,0x2ccdb8c8,0,0,0);
      store_demo(param_1,0x2cd1133c,0,0,0);
      store_demo(param_1,0x2cd464bc,0,0,0);
      *(undefined1 *)(iVar1 + 0xac) = 0;
    }
  }
  return;
}


