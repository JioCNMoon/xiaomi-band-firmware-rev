// FUN_0c3f6288 @ 0xc3f6288  (thumb)

undefined4 FUN_0c3f6288(undefined4 *param_1,char *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (char *)0x0)) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18d10);
    uVar3 = 0xffffffff;
  }
  else {
    if (*(char *)((int)param_1 + 5) != param_2[9]) {
      FUN_0c5ed170(1,0x2cb855dc,0x2cd18d10);
      return 0xfffffffe;
    }
    pcVar9 = param_2 + 1;
    iVar2 = FUN_0c130b48(pcVar9,0x2010be3c,8);
    if ((((((iVar2 != 0) && (iVar2 = FUN_0c130b48(pcVar9,0x2010be44), iVar2 != 0)) &&
          (iVar2 = FUN_0c130b48(pcVar9,0x2010be4c,8), iVar2 != 0)) &&
         ((iVar2 = FUN_0c130b48(pcVar9,0x2010be54,8), iVar2 != 0 &&
          (iVar2 = FUN_0c130b48(pcVar9,0x2010be5c,8), iVar2 != 0)))) &&
        ((iVar2 = FUN_0c130b48(pcVar9,0x2010be64,8), iVar2 != 0 &&
         ((iVar2 = FUN_0c130b48(pcVar9,0x2010be6c,8), iVar2 != 0 &&
          (iVar2 = FUN_0c130b48(pcVar9,0x2010be74,8), iVar2 != 0)))))) &&
       ((iVar2 = FUN_0c130b48(pcVar9,0x2010be7c,8), iVar2 != 0 &&
        (iVar2 = FUN_0c130b48(pcVar9,0x2010be84,8), iVar2 != 0)))) {
      uVar3 = *(undefined4 *)(param_2 + 5);
      iVar2 = (uint)bRam2010be38 * 8;
      uVar6 = bRam2010be38 + 1;
      uVar7 = uVar6 & 0xff;
      bRam2010be38 = (byte)uVar6;
      bVar5 = bRam2010be38;
      if (9 < uVar7) {
        bVar5 = 0;
      }
      *(undefined4 *)(iVar2 + 0x2010be3c) = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(iVar2 + 0x2010be40) = uVar3;
      if (9 < uVar7) {
        bRam2010be38 = bVar5;
      }
    }
    uVar3 = *(undefined4 *)(param_2 + 4);
    puVar8 = (undefined4 *)param_1[2];
    uVar6 = param_3 - 10;
    *puVar8 = *(undefined4 *)param_2;
    puVar8[1] = uVar3;
    *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(param_2 + 8);
    if (*param_2 == '\0') {
      if (0x3f6 < uVar6) {
        FUN_0c5ed170(1,0x2cb85604,0x2cd18cec,0x3f6,uVar6);
        uVar6 = 0xffffffff;
        goto LAB_0c3f63e4;
      }
      func_0x0c4c8db0();
    }
    else {
      uVar6 = (*(code *)param_1[5])
                        (param_1,param_1[2] + 10,0x3f6,param_2 + 10,uVar6,*param_2,pcVar9,*param_1);
    }
    if ((int)uVar6 < 1) {
LAB_0c3f63e4:
      FUN_0c5ed170(1,0x2cb85624,0x2cd18cfc,uVar6);
      puVar4 = (undefined4 *)param_1[2];
      uVar3 = puVar8[1];
      *puVar4 = *puVar8;
      puVar4[1] = uVar3;
      uVar1 = *(undefined2 *)(puVar8 + 2);
      *(undefined1 *)((int)puVar4 + 10) = 4;
      *(undefined2 *)(puVar4 + 2) = uVar1;
      uVar3 = (*(code *)param_1[3])(param_1,0,param_1[2],0xb,*param_1);
      return uVar3;
    }
    uVar6 = (uint)*(byte *)((int)puVar8 + 10);
    if (uVar6 < 0x11) {
      uVar3 = *(undefined4 *)(uVar6 * 4 + 0x2cd18c34);
    }
    else {
      uVar3 = 0x2cb85504;
    }
    FUN_0c5ed170(3,0x2cb85644,0x2cd18cfc,uVar6,uVar3);
    uVar3 = FUN_0c3f58ac(puVar8,param_1);
  }
  return uVar3;
}


