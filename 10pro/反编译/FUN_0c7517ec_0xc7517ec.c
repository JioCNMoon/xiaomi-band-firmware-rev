// FUN_0c7517ec @ 0xc7517ec  (thumb)

undefined4 FUN_0c7517ec(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_0c72a26c(0x17,0x2cda00a8);
  if (iRam2013c118 == 0) {
    uVar5 = 0x100;
    goto LAB_0c751848;
  }
  puVar1 = (undefined4 *)FUN_0c72ac14(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == (byte *)0x0) {
      uVar4 = 0x40;
LAB_0c75182e:
      uVar5 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar5;
      FUN_0c72b9cc(iRam2013c118,&UNK_0c80de89,&UNK_0c80de89,puVar1,uVar4);
      uVar5 = 0;
      goto LAB_0c751848;
    }
    uVar4 = (uint)*param_2;
    if ((int)(uVar4 << 0x1f) < 0) {
      puVar2 = (undefined4 *)ctrl_data_init(0x20);
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(param_2 + 5);
        uVar3 = *(undefined4 *)(param_2 + 9);
        uVar6 = *(undefined4 *)(param_2 + 0xd);
        *puVar2 = *(undefined4 *)(param_2 + 1);
        puVar2[1] = uVar5;
        puVar2[2] = uVar3;
        puVar2[3] = uVar6;
        iVar7 = puVar1[2];
        uVar6 = *(undefined4 *)(param_2 + 0x11);
        uVar5 = *(undefined4 *)(param_2 + 0x15);
        uVar3 = *(undefined4 *)(param_2 + 0x1d);
        *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_2 + 0x19);
        *(undefined4 *)(iVar7 + 0x10) = uVar6;
        *(undefined4 *)(iVar7 + 0x14) = uVar5;
        *(undefined4 *)(iVar7 + 0x1c) = uVar3;
        uVar4 = (uint)*param_2;
        if ((int)(uVar4 << 0x1e) < 0) goto LAB_0c7518aa;
        goto LAB_0c751822;
      }
    }
    else {
      if (-1 < (int)(uVar4 << 0x1e)) {
LAB_0c751822:
        if ((int)(uVar4 << 0x1a) < 0) {
          puVar2 = (undefined4 *)ctrl_data_init(0x20);
          puVar1[5] = puVar2;
          if (puVar2 == (undefined4 *)0x0) goto LAB_0c7518ee;
          uVar5 = *(undefined4 *)(param_2 + 0x45);
          uVar3 = *(undefined4 *)(param_2 + 0x49);
          uVar6 = *(undefined4 *)(param_2 + 0x4d);
          *puVar2 = *(undefined4 *)(param_2 + 0x41);
          puVar2[1] = uVar5;
          puVar2[2] = uVar3;
          puVar2[3] = uVar6;
          iVar7 = puVar1[5];
          uVar5 = *(undefined4 *)(param_2 + 0x55);
          uVar3 = *(undefined4 *)(param_2 + 0x59);
          uVar6 = *(undefined4 *)(param_2 + 0x5d);
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_2 + 0x51);
          *(undefined4 *)(iVar7 + 0x14) = uVar5;
          *(undefined4 *)(iVar7 + 0x18) = uVar3;
          *(undefined4 *)(iVar7 + 0x1c) = uVar6;
          uVar4 = (uint)*param_2;
        }
        uVar4 = uVar4 & 0xffffffef | 0x40;
        goto LAB_0c75182e;
      }
LAB_0c7518aa:
      puVar2 = (undefined4 *)ctrl_data_init(0x20);
      puVar1[3] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(param_2 + 0x25);
        uVar3 = *(undefined4 *)(param_2 + 0x29);
        uVar6 = *(undefined4 *)(param_2 + 0x2d);
        *puVar2 = *(undefined4 *)(param_2 + 0x21);
        puVar2[1] = uVar5;
        puVar2[2] = uVar3;
        puVar2[3] = uVar6;
        iVar7 = puVar1[3];
        uVar5 = *(undefined4 *)(param_2 + 0x35);
        uVar3 = *(undefined4 *)(param_2 + 0x39);
        uVar6 = *(undefined4 *)(param_2 + 0x3d);
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_2 + 0x31);
        *(undefined4 *)(iVar7 + 0x14) = uVar5;
        *(undefined4 *)(iVar7 + 0x18) = uVar3;
        *(undefined4 *)(iVar7 + 0x1c) = uVar6;
        uVar4 = (uint)*param_2;
        goto LAB_0c751822;
      }
LAB_0c7518ee:
      puVar2 = (undefined4 *)puVar1[2];
    }
    status_init(puVar2);
    status_init(puVar1[3]);
    status_init(puVar1[5]);
    status_init(puVar1 + -2);
  }
  uVar5 = 7;
LAB_0c751848:
  FUN_0c72a308(0x17,0x2cda00a8);
  return uVar5;
}


