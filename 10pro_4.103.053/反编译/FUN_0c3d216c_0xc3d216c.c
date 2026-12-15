// FUN_0c3d216c @ 0xc3d216c  (thumb)

bool FUN_0c3d216c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_0c3a0100();
  if (iVar4 == 7) {
    iVar4 = 0;
    do {
      FUN_0c3a0228(&uStack_30,param_1,param_3,param_4,*(undefined4 *)(iVar4 * 8 + 0x200d5c6c));
      uVar3 = uStack_2c;
      uVar2 = uStack_30;
      cVar1 = *(char *)(iVar4 * 8 + 0x200d5c70);
      uVar7 = FUN_0c3a0100(param_1,extraout_r1,uStack_30,uStack_2c);
      iVar5 = (int)uVar7;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          bVar6 = iVar5 == 6;
          goto LAB_0c3d21fc;
        }
        if (cVar1 == '\0') {
          bVar6 = iVar5 == 3;
          goto LAB_0c3d21fc;
        }
        FUN_0c3d2124(3,0x2cc16960,0x2cc16954,0x4a,cVar1);
LAB_0c3d21ca:
        FUN_0c3d2124(3,0x2cc16998,0x2cc106ec,0x5b,*(undefined4 *)(iVar4 * 8 + 0x200d5c6c));
        FUN_0c3a0250(param_1,extraout_r1_00,uVar2,uVar3);
        goto LAB_0c3d21e6;
      }
      bVar6 = iVar5 == 1;
LAB_0c3d21fc:
      if (bVar6 == false) goto LAB_0c3d21ca;
      iVar4 = iVar4 + 1;
      FUN_0c3a0250(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
    } while (iVar4 != 6);
  }
  else {
    FUN_0c3d2124(3,0x2cc16920,0x2cc106ec,0x54);
LAB_0c3d21e6:
    bVar6 = false;
  }
  return bVar6;
}


