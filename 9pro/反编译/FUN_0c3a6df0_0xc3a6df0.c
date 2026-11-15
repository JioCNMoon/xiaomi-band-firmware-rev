//  @ 0xc3a6df0  (thumb)

int FUN_0c3a6df0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  iVar2 = func_0x0c3906c0();
  if (iVar2 != 0) {
    piVar6 = (int *)param_3[1];
    iVar5 = *piVar6;
    iVar2 = piVar6[1];
    if ((iVar5 != 0x800 || iVar2 != 0) && (iVar5 != 0x1000 || iVar2 != 0)) {
      if (iVar5 != 0x400 || iVar2 != 0) {
        return 1;
      }
      uVar7 = *param_3;
      uVar4 = *(undefined4 *)piVar6[2];
      iVar2 = param_3[2];
      uVar3 = func_0x0c434888(uVar4);
      func_0x0c0781a8(auStack_78,uVar4,uVar3);
      uVar4 = *(undefined4 *)(piVar6[2] + 4);
      uVar3 = func_0x0c434888(uVar4);
      func_0x0c0781a8(auStack_6c,uVar4,uVar3);
      uVar1 = *(undefined1 *)(piVar6[2] + 8);
      uStack_40 = *(undefined4 *)(iVar2 + 8);
      uStack_44 = uVar7;
      func_0x0c07813e(&uStack_3c,auStack_78);
      func_0x0c07813e(&uStack_30,auStack_6c);
      puStack_50 = (undefined4 *)0x0;
      uStack_24 = uVar1;
      puStack_50 = (undefined4 *)func_0x0c4916d8(0x28);
      *puStack_50 = 0x2c746f98;
      puStack_50[1] = uStack_44;
      puStack_50[2] = uStack_40;
      puStack_50[3] = uStack_3c;
      puStack_50[4] = uStack_38;
      puStack_50[5] = uStack_34;
      puStack_50[6] = uStack_30;
      puStack_50[7] = uStack_2c;
      puStack_50[8] = uStack_28;
      *(undefined1 *)(puStack_50 + 9) = uStack_24;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_34 = 0;
      uStack_28 = 0;
      FUN_0c3a6cb4(param_2,uVar7,auStack_60);
      func_0x0c37de68(auStack_60);
      func_0x0c468c52(&uStack_44);
      func_0x0c0761d8(auStack_6c);
      func_0x0c0761d8(auStack_78);
    }
    iVar2 = 0;
  }
  return iVar2;
}


