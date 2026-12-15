// FUN_0c5ee258 @ 0xc5ee258  (thumb)

undefined4 FUN_0c5ee258(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_5c [56];
  
  if (param_1[5] == 0) {
    FUN_0ca4ef40(3,0,0x2cc403e0,0x2cc402e0,0x2cbd85ac);
    return 0xffffffff;
  }
  if ((*(code **)(*param_1 + 0x14) != (code *)0xc5edfd5) &&
     (iVar10 = (**(code **)(*param_1 + 0x14))(), iVar10 < 0)) {
    return 0xffffffff;
  }
  FUN_0ca4ef40(3,0,0x2cc40400,0x1c8);
  iVar10 = *param_1;
  if (*(code **)(iVar10 + 0x24) == (code *)0xc5edf95) {
    iVar6 = 0;
    do {
      iVar2 = iVar6 * 8;
      iVar8 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      if (*(char *)(iVar2 + 0x200d7810) == (char)param_1[0x27]) {
        uVar7 = *(undefined4 *)(iVar8 + 0x200d7814);
        goto LAB_0c5ee2b4;
      }
    } while (iVar6 != 0x39);
    uVar7 = 0x2cbf9a9c;
LAB_0c5ee2b4:
    pcVar5 = *(code **)(iVar10 + 0x18);
    if (pcVar5 != (code *)0xc5eaca1) goto LAB_0c5ee468;
LAB_0c5ee2c0:
    pcVar5 = *(code **)(iVar10 + 0x14);
    uVar11 = 0;
    iVar6 = param_1[1];
    if (pcVar5 != (code *)0xc5edfd5) goto LAB_0c5ee47e;
LAB_0c5ee2ce:
    pcVar5 = *(code **)(iVar10 + 0x40);
    uVar12 = 0;
    if (pcVar5 != (code *)0xc5edf31) goto LAB_0c5ee49a;
LAB_0c5ee2de:
    uVar3 = 0;
  }
  else {
    uVar7 = (**(code **)(iVar10 + 0x24))(param_1);
    iVar10 = *param_1;
    pcVar5 = *(code **)(iVar10 + 0x18);
    if (pcVar5 == (code *)0xc5eaca1) goto LAB_0c5ee2c0;
LAB_0c5ee468:
    uVar11 = (*pcVar5)(param_1);
    iVar10 = *param_1;
    pcVar5 = *(code **)(iVar10 + 0x14);
    iVar6 = param_1[1];
    if (pcVar5 == (code *)0xc5edfd5) goto LAB_0c5ee2ce;
LAB_0c5ee47e:
    uVar12 = (*pcVar5)(param_1);
    pcVar5 = *(code **)(*param_1 + 0x40);
    if (pcVar5 == (code *)0xc5edf31) goto LAB_0c5ee2de;
LAB_0c5ee49a:
    uVar3 = (*pcVar5)(param_1);
  }
  FUN_0ca4ef40(3,0,0x2cc4041c,uVar7,uVar11,iVar6,uVar12,uVar3);
  if ((*(code **)(*param_1 + 0x18) != (code *)0xc5eaca1) &&
     (iVar10 = (**(code **)(*param_1 + 0x18))(param_1), iVar10 != 0)) {
    iVar10 = *param_1;
    iVar6 = param_1[5];
    if (*(code **)(iVar10 + 0x18) == (code *)0xc5eaca1) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(iVar10 + 0x18))(param_1);
      iVar10 = *param_1;
    }
    iVar8 = param_1[1];
    if (*(code **)(iVar10 + 0x40) == (code *)0xc5edf31) {
      uVar11 = 0;
    }
    else {
      uVar11 = (**(code **)(iVar10 + 0x40))(param_1);
      iVar10 = *param_1;
    }
    if (*(code **)(iVar10 + 0x14) == (code *)0xc5edfd5) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(iVar10 + 0x14))(param_1);
    }
    uVar7 = FUN_0c54f0a8(iVar6,uVar7,iVar8,uVar11,uVar9);
    FUN_0ca4ef40(6,0,0x2cc4045c,0x2cc402e0,0x2cbd85ac,uVar7);
  }
  if (*(char *)(param_1[5] + 0x14c) == '\x02') {
    if ((*(code **)(*param_1 + 0x50) != (code *)0xc5edf41) &&
       (iVar10 = (**(code **)(*param_1 + 0x50))(param_1), iVar10 != 0)) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc40478,0x2cc402e0,0x2cbd85ac,(char)param_1[0x27],uVar12,uVar3);
    return 0xffffffff;
  }
  if (*(char *)(param_1[5] + 0x14c) == '\x03') {
    iVar10 = FUN_0c9c1e5c(300);
    param_1[0x26] = iVar10;
    return 0;
  }
  iVar10 = (**(code **)(*param_1 + 0x44))(param_1);
  if (iVar10 != 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc404a0,0x2cc402e0,0x2cbd85ac,*puVar4,uVar12,uVar3);
    return 0xffffffff;
  }
  iVar10 = param_1[5];
  if (*(byte *)(iVar10 + 0xb5) < 3) {
    uVar7 = *(undefined4 *)((uint)*(byte *)(iVar10 + 0xb5) * 4 + 0x2cdc351c);
  }
  else {
    uVar7 = 0x2cbf9a9c;
  }
  iVar8 = iVar10 + 0xfc;
  iVar6 = iVar10 + 0xbc;
  uVar13 = FUN_0ca9d35c(*(undefined4 *)(iVar10 + 0xb8));
  FUN_0ca47ba0(param_1[2],0x2cc404cc,param_1[1],uVar7,*(undefined1 *)(iVar10 + 0xb4),
               *(undefined2 *)(iVar10 + 0xb6),uVar13,iVar6,iVar8);
  iVar10 = param_1[2];
  if (*(code **)(*param_1 + 0x54) == (code *)0xc5edf5d) {
    if (0x82 < *(byte *)(param_1 + 0x27) - 10) {
      FUN_0ca47b3c(0x2ccef414);
      cVar1 = (char)param_1[0x27];
      goto joined_r0x0c5ee388;
    }
    uVar7 = *(undefined4 *)((*(byte *)(param_1 + 0x27) - 10) * 4 + 0x2cdc3528);
  }
  else {
    uVar7 = (**(code **)(*param_1 + 0x54))(param_1);
  }
  FUN_0ca47b3c(uVar7,iVar10);
  cVar1 = (char)param_1[0x27];
joined_r0x0c5ee388:
  if (cVar1 == '\r') {
    func_0x0c596e18(auStack_5c,0,0x32);
    FUN_0c54c588(0x2cc36f70,auStack_5c,0);
    FUN_0ca47ba0(param_1[2],0x2cc40520,auStack_5c);
  }
  return 0;
}


