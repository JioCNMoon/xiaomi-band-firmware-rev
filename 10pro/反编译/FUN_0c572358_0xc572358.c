// FUN_0c572358 @ 0xc572358  (thumb)

undefined4 FUN_0c572358(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  uint uVar6;
  char in_CY;
  uint uVar7;
  byte abStack_a4 [8];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 auStack_8e [2];
  undefined4 uStack_8c;
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined4 uStack_40;
  
  if (in_CY == '\0') {
    return 0x11;
  }
  software_bkpt(0x8c);
  software_bkpt(0x9c);
  software_bkpt(0x50);
  software_bkpt(0x38);
  software_bkpt(0x24);
  software_bkpt(0x78);
  if ((unaff_r4 < 0xbd) && (param_1 = 0x11, piRam2011d234 != (int *)0x0)) {
    iRam2011d214 = iRam2011d214 + -1;
    if (iRam2011d214 < 1) {
      func_0x0c4c7ba8(uRam2011d218);
      readjust_scroll(abStack_a4,7);
      uVar6 = (uint)abStack_a4[0];
      uVar7 = uVar6;
      FUN_0c130d20(6,0x2cbdbeac,0x2cbdac74,0x2cd38118,uVar6);
      if (uVar6 != 1) {
        uRam2011d225 = 10;
        FUN_0c56d7a0(0,5);
        uVar3 = FUN_0c572224(0);
        return uVar3;
      }
      FUN_0c56d7a0(0,5);
      FUN_0c56d7a0(1,6,0);
      if ((piRam2011d234 != (int *)0x0) && (*piRam2011d234 != 0)) {
        func_0x0c4c8a30();
        piVar1 = piRam2011d234;
        piRam2011d234[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
        piVar1[5] = 0;
        piVar1[6] = 0;
        piVar1[7] = 0;
        piVar1[8] = 0;
        piVar1[9] = 0;
        piVar1[10] = 0;
        piVar1[0xb] = 0;
        piVar1[0xc] = 0;
        piVar1[0xd] = 0;
        piVar1[0xe] = 0;
      }
      FUN_0c130d20(6,0x2cbdbec4,0x2cbdac74,0x2cd38108,uVar7);
      FUN_0c56d198(2);
      FUN_0c56d574();
      piVar1 = piRam2011d234;
      iVar4 = FUN_0c9904d4(*piRam2011d234);
      piVar2 = piRam2011d234;
      piVar1[0xb] = iVar4;
      func_0x0c4c9188(piVar2[0xb],2,4,0x43);
      func_0x0c4c8980(auStack_8e,0,0x1e);
      uStack_9c = 0x2cbdbedc;
      uStack_8c = 0xffffffff;
      uStack_94 = 0x1e0001;
      uStack_98 = 0x2cbc8160;
      uStack_90 = 0x50;
      FUN_0c99050c(piRam2011d234[0xb],&uStack_9c,1);
      FUN_0c9907e4(piRam2011d234[0xb]);
      piVar1 = piRam2011d234;
      iVar4 = func_0x0c4c8f30(*piRam2011d234);
      piVar2 = piRam2011d234;
      piVar1[9] = iVar4;
      iVar4 = piVar2[9];
      uVar3 = Keyboard(0x2010cf58);
      func_0x0c4c8e78(iVar4,uVar3,0);
      func_0x0c4c8420(piRam2011d234[9],0x130);
      func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0x14);
      func_0x0c4c8830(piRam2011d234[9],2,0);
      iVar4 = piRam2011d234[9];
      uVar3 = FUN_0c125c38(0x2cbdbefc);
      func_0x0c4c9490(iVar4,uVar3);
      piVar1 = piRam2011d234;
      iVar4 = func_0x0c4c80d0(*piRam2011d234);
      piVar2 = piRam2011d234;
      piVar1[8] = iVar4;
      func_0x0c4c8628(piVar2[8],0x92,10);
      func_0x0c4c7c08(piRam2011d234[8],0x5e,0x167);
      func_0x0c4c83d8(piRam2011d234[8],0,100);
      func_0x0c4c90a8(piRam2011d234[8],0);
      func_0x0c4c8cb8(piRam2011d234[8],0x146760,0);
      func_0x0c4c8cb8(piRam2011d234[8],0xddbca,0x20000);
      piVar1 = piRam2011d234;
      iVar4 = func_0x0c4c8f30(*piRam2011d234);
      piVar1[10] = iVar4;
      FUN_0c3ff898(piRam2011d234[10],0x2010ce5c,0x99,0);
      func_0x0c4c8420(piRam2011d234[10],0x130);
      func_0x0c4c8830(piRam2011d234[10],2,0);
      iVar4 = piRam2011d234[10];
      uVar3 = FUN_0c125c38(0x2cbdbf10);
      func_0x0c4c9490(iVar4,uVar3);
      func_0x0c4c8090(piRam2011d234[9]);
      func_0x0c4c8090(piRam2011d234[10]);
      iVar4 = func_0x0c4c79b0(piRam2011d234[9]);
      iVar5 = func_0x0c4c79b0(piRam2011d234[10]);
      if (iVar4 == 0x80) {
        iVar4 = piRam2011d234[0xb];
        if (iVar5 == 0x6f) {
          func_0x0c4c9188(iVar4,2,0,8);
          func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0);
          func_0x0c4c7c08(piRam2011d234[8],0x5e,0x158);
        }
        else if (iVar5 == 0x94) {
          func_0x0c4c9188(iVar4,2,0,0xffffffef);
          func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0xffffffe5);
          func_0x0c4c7c08(piRam2011d234[8],0x5e,0x126);
        }
        else {
          func_0x0c4c9188(iVar4,2,0,0x1a);
          func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0);
          func_0x0c4c7c08(piRam2011d234[8],0x5e,0x16a);
        }
      }
      else if (iVar4 == 0x40) {
        if (iVar5 == 0x6f) {
          func_0x0c4c9188(piRam2011d234[0xb],2,0,0x1c);
          func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0x14);
          func_0x0c4c7c08(piRam2011d234[8],0x5e,0x140);
        }
        else if (iVar5 == 0x94) {
          func_0x0c4c9188(piRam2011d234[0xb],2,0,3);
          func_0x0c4c8ef0(piRam2011d234[9],piRam2011d234[0xb],0xe,0,0xfffffff9);
          func_0x0c4c7c08(piRam2011d234[8],0x5e,0x10e);
        }
      }
      iVar4 = piRam2011d234[10];
      uVar3 = FUN_0c125c38(0x2cbdbf24);
      func_0x0c4c9490(iVar4,uVar3);
      func_0x0c4c8ef0(piRam2011d234[10],piRam2011d234[8],0xe,0,8);
      func_0x0c4c8930(&iStack_70);
      uStack_40 = 60000;
      iStack_70 = piRam2011d234[8];
      puStack_6c = &UNK_0c631dad;
      puStack_60 = &UNK_0c632225;
      uVar3 = func_0x0c4c7ce0(&iStack_70);
      return uVar3;
    }
    param_1 = func_0x0c4c8d60(piRam2011d234[6],0x2cbbd668);
  }
  return param_1;
}


