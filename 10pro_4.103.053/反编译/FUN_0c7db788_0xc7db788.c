// FUN_0c7db788 @ 0xc7db788  (thumb)

void FUN_0c7db788(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar8 = iRam201121ec;
  if (piRam201121f0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca2eec,0x2cc946f0,0x2cde713c);
    return;
  }
  if (piRam201121f0[2] == 0) {
    FUN_0ca4ef40(3,0,0x2cca2f7c,0x2cc946f0,0x2cde713c);
    goto code_r0x0c7db518;
  }
  if (iRam201121ec == 0) {
    FUN_0ca4ef40(3,0,0x2cca2fa4,0x2cc946f0,0x2cde713c);
    goto code_r0x0c7db518;
  }
  iVar2 = *(int *)(iRam201121ec + 0x1c);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca2fc0,0x2cc946f0,0x2cde713c);
    goto code_r0x0c7db518;
  }
  if (*(int *)(iRam201121ec + 0x20) == 0) {
    uVar4 = (**(code **)(iVar2 + 0x2c))(iVar2,0,0);
    *(undefined4 *)(iVar8 + 0x20) = uVar4;
    iVar7 = *(int *)(iVar8 + 0x24);
    iVar2 = *(int *)(iVar8 + 0x1c);
    if (iVar7 != 0) goto LAB_0c7db7c4;
LAB_0c7db84a:
    uVar4 = (**(code **)(iVar2 + 0x30))(iVar2,iVar7,iVar7);
    *(undefined4 *)(iVar8 + 0x24) = uVar4;
    (**(code **)(*(int *)(iVar8 + 0x1c) + 0x44))();
    puVar5 = *(undefined4 **)(iVar8 + 0x20);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c7db7ce;
LAB_0c7db864:
    FUN_0ca4ef40(6,0,0x2cca2fe4,0x2cc946f0,0x2cde713c,puVar5);
  }
  else {
    iVar7 = *(int *)(iRam201121ec + 0x24);
    if (iVar7 == 0) goto LAB_0c7db84a;
LAB_0c7db7c4:
    (**(code **)(iVar2 + 0x44))();
    puVar5 = *(undefined4 **)(iVar8 + 0x20);
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c7db864;
LAB_0c7db7ce:
    puVar3 = (undefined4 *)func_0x0c596428(*puVar5);
    puVar5 = puVar3;
    FUN_0ca4ef40(6,0,0x2cca2fe4,0x2cc946f0,0x2cde713c,puVar3);
    if ((int)puVar3 - 1U < 2) {
      FUN_0ca4ef40(6,0,0x2cca3008,0x2cc946f0,0x2cde713c,puVar5);
      iVar8 = piRam201121f0[2];
      uVar4 = FUN_0ca41974(0x2cca3020);
      func_0x0c595c20(iVar8,uVar4);
      goto code_r0x0c7db518;
    }
    if (puVar3 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x3) {
        uRam201121e8 = uRam201121e8 + 1;
        if (uRam201121e8 < 0xb4) {
          return;
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cca318c,0x2cc946f0,0x2cde713c,puVar3);
      }
      goto code_r0x0c7db518;
    }
  }
  FUN_0ca4ef40(6,0,0x2cca3044,0x2cc946f0,0x2cde713c,puVar5);
  iVar8 = *(int *)(iRam201121ec + 4);
  if (iVar8 != 0) {
    func_0x0c596cf0(piRam201121f0[2],1);
    iVar2 = iRam201121ec;
    iStack_28 = iVar8 + 0xc;
    uStack_24 = *(undefined4 *)(iVar8 + 0x5a);
    iVar8 = *(int *)(iRam201121ec + 0x1c);
    if ((iRam201121ec != 0) && (iVar8 != 0)) {
      if (*(int *)(iRam201121ec + 0x20) == 0) {
        uVar4 = (**(code **)(iVar8 + 0x2c))(iVar8,0,0);
        iVar8 = *(int *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar2 + 0x20) = uVar4;
      }
      if (*(int *)(iVar2 + 0x24) == 0) {
        uVar4 = (**(code **)(iVar8 + 0x30))(iVar8,0,0);
        iVar8 = *(int *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar2 + 0x24) = uVar4;
      }
    }
    (**(code **)(iVar8 + 0x40))(iVar8,&iStack_28);
    puVar5 = *(undefined4 **)(iVar2 + 0x24);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c595db0(*puVar5);
    }
    puVar3 = puVar5;
    FUN_0ca4ef40(6,0,0x2cca3084,0x2cc946f0,0x2cde713c,puVar5);
    if (piRam201121f0[5] == 0) {
      FUN_0ca4ef40(3,0,0x2cca30a4,0x2cc946f0,0x2cde713c,puVar3);
      FUN_0c7db518();
    }
    else if (piRam201121f0[6] == 0) {
      FUN_0ca4ef40(3,0,0x2cca30c4,0x2cc946f0,0x2cde713c,puVar3);
      FUN_0c7db518();
    }
    else if (piRam201121f0[3] == 0) {
      FUN_0ca4ef40(3,0,0x2cca30e4,0x2cc946f0,0x2cde713c,puVar3);
      FUN_0c7db518();
    }
    else if (puVar5 == (undefined4 *)0x0) {
      iVar8 = piRam201121f0[2];
      uVar4 = FUN_0ca41974(0x2cca3020);
      func_0x0c595c20(iVar8,uVar4);
      func_0x0c595c20(piRam201121f0[5],0x2cbd9654);
      func_0x0c595c20(piRam201121f0[6],0x2cbd9654);
      func_0x0c595c20(piRam201121f0[3],0x2cbd9654);
      func_0x0c595c20(piRam201121f0[4],0x2cbd9654);
      FUN_0c7db518();
    }
    else {
      bVar1 = *(byte *)((int)puVar5 + 6);
      func_0x0c5973b8(piRam201121f0[5],0x2cc8e008,*(undefined1 *)((int)puVar5 + 9));
      func_0x0c5973b8(piRam201121f0[6],0x2cc8e008,*(undefined1 *)(puVar5 + 0x20));
      uVar9 = FUN_0ca9d35c((float)bVar1 / 10.0);
      func_0x0c5973b8(piRam201121f0[3],0x2cd11b18,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      func_0x0c5973b8(piRam201121f0[4],0x2cc8e008,*(undefined1 *)((int)puVar5 + 5));
      iVar8 = piRam201121f0[0xb];
      if (iVar8 == 0) {
        uVar4 = 0x2cca3104;
      }
      else if (piRam201121f0[0xc] == 0) {
        uVar4 = 0x2cca311c;
      }
      else if (piRam201121f0[0xd] == 0) {
        uVar4 = 0x2cca3130;
      }
      else {
        if (piRam201121f0[8] != 0) {
          uVar4 = FUN_0ca41974(0x2cca315c);
          func_0x0c595c20(iVar8,uVar4);
          iVar8 = piRam201121f0[0xc];
          uVar4 = FUN_0ca41974(0x2cca3174);
          func_0x0c595c20(iVar8,uVar4);
          iVar8 = piRam201121f0[0xd];
          uVar4 = FUN_0ca41974(0x2cc95af4);
          func_0x0c595c20(iVar8,uVar4);
          func_0x0c5964b8(piRam201121f0[8],1);
          func_0x0c5964b8(piRam201121f0[3],1);
          func_0x0c5964b8(piRam201121f0[7],1);
          func_0x0c596cf0(piRam201121f0[2],1);
          FUN_0c7db594(puVar5);
          func_0x0c5964b8(piRam201121f0[9],1);
          func_0x0c5964b8(piRam201121f0[10],1);
          func_0x0c5964b8(piRam201121f0[0xd],1);
          func_0x0c5964b8(piRam201121f0[0xc],1);
          func_0x0c5964b8(piRam201121f0[0xb],1);
          func_0x0c596b38(puVar5);
          FUN_0c7db518();
          return;
        }
        uVar4 = 0x2cca3144;
      }
      FUN_0ca4ef40(3,0,uVar4,0x2cc946f0,0x2cde713c);
      FUN_0c7db518();
      func_0x0c596b38(puVar5);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca3060,0x2cc946f0,0x2cde713c,puVar5);
code_r0x0c7db518:
  if (piRam201121f0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca2eec,0x2cc946f0);
  }
  else {
    piVar6 = piRam201121f0;
    if (*piRam201121f0 != 0) {
      FUN_0ca4ef40(6,0,0x2cca2f00,0x2cc946f0);
      func_0x0c596ec8(*piRam201121f0);
      piVar6 = piRam201121f0;
      *piRam201121f0 = 0;
    }
    piVar6[1] = 0;
    piVar6[2] = 0;
    piVar6[3] = 0;
    piVar6[4] = 0;
    piVar6[5] = 0;
    piVar6[6] = 0;
    piVar6[7] = 0;
    piVar6[8] = 0;
    piVar6[9] = 0;
    piVar6[10] = 0;
    piVar6[0xb] = 0;
    piVar6[0xc] = 0;
    piVar6[0xd] = 0;
    uRam201121e8 = 0;
  }
  return;
}


