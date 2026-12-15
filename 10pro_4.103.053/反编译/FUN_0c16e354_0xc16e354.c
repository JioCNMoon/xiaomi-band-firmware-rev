// FUN_0c16e354 @ 0xc16e354  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c16e354(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  int iStack_40;
  
  if (param_1[2] == 0) {
    uVar5 = 0x9c;
    uVar6 = 0x2cbdf2f4;
  }
  else {
    iVar7 = *param_1;
    if ((iVar7 != 0) && (iVar2 = FUN_0c17a228(iVar7), iVar8 = iRam20101534, iVar2 != 0)) {
      func_0x0c196144(&uStack_48,0,0x28);
      iVar2 = FUN_0c17a228(iVar7);
      if (iVar2 == 0) {
        FUN_0c175ce8(3,0x2cbdf150,0x15c,0x2cd85e18,0x2cbda4e4,0x2cbdd714);
        FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar2 = iVar8 + 4;
      for (puVar3 = (undefined4 *)FUN_0c175b60(iVar2); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)FUN_0c175b80(iVar2,puVar3)) {
        iVar4 = func_0x0c196064(*puVar3,iVar7);
        if (iVar4 == 0) {
          uStack_48 = *puVar3;
          puVar3[1] = puVar3[1] + 1;
          goto LAB_0c16e3ca;
        }
      }
      puVar3 = (undefined4 *)FUN_0c1759fc(iVar2);
      uStack_48 = FUN_0c17a290(iVar7);
      *puVar3 = uStack_48;
      puVar3[1] = 1;
LAB_0c16e3ca:
      uStack_42 = (undefined2)param_1[3];
      iStack_40 = param_1[5];
      uStack_44 = (undefined2)param_1[4];
      if (iStack_40 < 1) {
        if ((param_1[4] & 2U) == 0) {
          iStack_40 = 400;
        }
        else {
          iStack_40 = 700;
        }
      }
      iVar7 = FUN_0c171b4c(*(undefined4 *)(iVar8 + 0x18),&uStack_48,0);
      if (iVar7 == 0) {
        iVar7 = FUN_0c171bc0(*(undefined4 *)(iVar8 + 0x18),&uStack_48,0);
        bVar1 = false;
        if (iVar7 == 0) {
          FUN_0c16dfa0(iVar8,uStack_48);
          uVar6 = 0x2cbdf32c;
          uVar5 = 0xba;
          goto LAB_0c16e4dc;
        }
      }
      else {
        bVar1 = true;
      }
      puVar3 = (undefined4 *)FUN_0c17a2e4(0x40);
      puVar3[0xf] = uStack_48;
      iVar2 = param_1[3];
      puVar3[0xc] = iVar8;
      *(short *)((int)puVar3 + 0x2e) = (short)iVar2;
      puVar3[10] = param_1[2];
      iVar2 = param_1[4];
      *puVar3 = 0x5f5f4654;
      *(short *)(puVar3 + 0xb) = (short)iVar2;
      uVar5 = FUN_0c171ddc(iVar7);
      puVar3[0xd] = uVar5;
      puVar3[0xe] = iVar7;
      if (bVar1) {
LAB_0c16e460:
        FUN_0c16eabc(puVar3);
        if (*(short *)((int)puVar3 + 0x2e) == 0) {
          FUN_0c16ed94(puVar3);
        }
        else if (*(short *)((int)puVar3 + 0x2e) == 1) {
          FUN_0c16f4f4(puVar3);
        }
        iVar8 = *(int *)(puVar3[0xd] + 0x10);
        func_0x0c196214(iVar8,0,param_1[2]);
        puVar3[7] = puVar3;
        *(byte *)(puVar3 + 6) = *(byte *)(puVar3 + 6) & 0xfc;
        puVar3[4] = *(int *)(*(int *)(iVar8 + 0x58) + 0x20) >> 6;
        puVar3[5] = -(*(int *)(*(int *)(iVar8 + 0x58) + 0x1c) >> 6);
        uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x58) + 0x14);
        iVar7 = func_0x0c195e44(uVar5,(int)*(short *)(iVar8 + 0x52));
        iVar8 = func_0x0c195e44(uVar5,(int)*(short *)(iVar8 + 0x50));
        iVar7 = (iVar7 << 0x12) >> 0x18;
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        *(char *)((int)puVar3 + 0x19) = (char)(iVar8 >> 6);
        *(char *)((int)puVar3 + 0x1a) = (char)iVar7;
        return puVar3 + 1;
      }
      iVar2 = *(int *)(iVar8 + 0x14);
      iVar7 = FUN_0c16ea74(iVar2 << 1);
      if (iVar7 == 0) {
        uVar6 = 0x125;
        uVar5 = 0x2cbdf348;
      }
      else {
        *(int *)(puVar3[0xd] + 0x1c) = iVar7;
        if (*(short *)((int)puVar3 + 0x2e) == 0) {
          iVar7 = FUN_0c16ed4c(iVar2);
        }
        else {
          if (*(short *)((int)puVar3 + 0x2e) != 1) {
            uVar6 = 0x132;
            uVar5 = 0x2cbdf364;
            goto LAB_0c16e54e;
          }
          iVar7 = FUN_0c16f4ac(iVar2);
        }
        if (iVar7 != 0) {
          *(int *)(puVar3[0xd] + 0x20) = iVar7;
          goto LAB_0c16e460;
        }
        uVar6 = 0x137;
        uVar5 = 0x2cbdf378;
      }
LAB_0c16e54e:
      FUN_0c175ce8(3,0x2cbdf150,uVar6,0x2cd85e00,uVar5);
      FUN_0c171b68(*(undefined4 *)(iVar8 + 0x18),puVar3[0xe],0);
      FUN_0c16dfa0(iVar8,puVar3[0xf]);
      FUN_0c17a334(puVar3);
      return (undefined4 *)0x0;
    }
    uVar5 = 0xa4;
    uVar6 = 0x2cbdf30c;
  }
LAB_0c16e4dc:
  FUN_0c175ce8(3,0x2cbdf150,uVar5,0x2cd85e30,uVar6);
  return (undefined4 *)0x0;
}


