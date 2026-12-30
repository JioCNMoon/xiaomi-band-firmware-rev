// FUN_0c1007e6 @ 0xc1007e6  (thumb)

int FUN_0c1007e6(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [12];
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined1 auStack_1b8 [404];
  
  iStack_1c4 = param_1;
  iStack_1c0 = param_4;
  iStack_1bc = param_4;
  do {
    iVar1 = FUN_0c0667a4(param_2,0x25);
    if (iVar1 == 0) {
      uVar2 = func_0x0c434888(param_2);
      FUN_0c0ff504(&iStack_1c4,param_2,uVar2);
      FUN_0c0ff48c(&iStack_1c4);
      if (1 < iStack_1c0) {
        FUN_0c0ff2cc(param_1);
      }
      return *(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0x10;
    }
    FUN_0c0ff504(&iStack_1c4,param_2,iVar1 - param_2);
    uVar3 = (uint)*(byte *)(iVar1 + 1);
    if (uVar3 == 100) {
      puVar5 = param_3 + 1;
      uStack_1d8 = *param_3;
      uStack_1d4 = (int)uStack_1d8 >> 0x1f;
LAB_0c1008dc:
      auStack_1d0[0] = 3;
LAB_0c1008de:
      FUN_0c0ff4a2(&iStack_1c4,&uStack_1d8);
    }
    else if (uVar3 < 0x65) {
      if (uVar3 == 0x55) {
        puVar5 = param_3 + 1;
        if (*param_3 < 0x80) {
          iVar4 = 1;
          uStack_1d4 = CONCAT13((char)*param_3,(undefined3)uStack_1d4);
        }
        else {
          iVar4 = FUN_0c0fec68(&uStack_1d8);
        }
        FUN_0c0ff504(&iStack_1c4,auStack_1d0 + -iVar4);
      }
      else {
        if (0x55 < uVar3) goto LAB_0c100876;
        if (uVar3 == 0x25) {
          puVar6 = (uint *)0x2c63643d;
          puVar5 = param_3;
        }
        else {
          if (uVar3 == 0x49) {
            puVar6 = (uint *)((int)param_3 + 7U & 0xfffffff8);
            puVar5 = puVar6 + 2;
            uStack_1d8 = *puVar6;
            uStack_1d4 = puVar6[1];
            goto LAB_0c1008dc;
          }
LAB_0c10086e:
          do {
            FUN_0c0fa220(param_1,0x2c64b46d);
LAB_0c100876:
          } while (uVar3 != 99);
          uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)*param_3);
          puVar6 = &uStack_1d8;
          puVar5 = param_3 + 1;
        }
        FUN_0c0ff4ce(&iStack_1c4,puVar6,1);
      }
    }
    else if (uVar3 == 0x70) {
      if (400 - iStack_1bc < 0x14) {
        FUN_0c0ff48c(&iStack_1c4);
      }
      puVar5 = param_3 + 1;
      iVar4 = FUN_0c068350(auStack_1b8 + iStack_1bc,0x14,0x2c69f863,*param_3);
      iStack_1bc = iVar4 + iStack_1bc;
    }
    else {
      if (uVar3 != 0x73) {
        if (uVar3 != 0x66) goto LAB_0c10086e;
        puVar6 = (uint *)((int)param_3 + 7U & 0xfffffff8);
        puVar5 = puVar6 + 2;
        uStack_1d8 = *puVar6;
        uStack_1d4 = puVar6[1];
        auStack_1d0[0] = 0x13;
        goto LAB_0c1008de;
      }
      puVar5 = param_3 + 1;
      uVar3 = *param_3;
      if (uVar3 == 0) {
        uVar3 = 0x2c64b466;
      }
      uVar2 = func_0x0c434888(uVar3);
      FUN_0c0ff504(&iStack_1c4,uVar3,uVar2);
    }
    param_2 = iVar1 + 2;
    param_3 = puVar5;
  } while( true );
}


