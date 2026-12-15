// FUN_0c9984f0 @ 0xc9984f0  (thumb)

uint FUN_0c9984f0(uint param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar3 = param_1;
  switch(param_1) {
  case 2:
    if (param_2[3] == cRam200ec1c9) {
      _uRam2011e364 = *(undefined4 *)param_2;
      uRam2011e368 = *(undefined4 *)(param_2 + 4);
      uRam2011e36c = *(undefined4 *)(param_2 + 8);
      uRam2011e370 = *(undefined4 *)(param_2 + 0xc);
      uRam2011e374 = *(undefined4 *)(param_2 + 0x10);
      uRam2011e378 = *(undefined4 *)(param_2 + 0x14);
      uRam2011e37c = *(undefined4 *)(param_2 + 0x18);
      uRam2011e380 = *(undefined4 *)(param_2 + 0x1c);
      uVar3 = *(uint *)(param_2 + 0x20);
      uRam2011e388 = (undefined2)*(undefined4 *)(param_2 + 0x24);
      uRam2011e38a = (undefined1)((uint)*(undefined4 *)(param_2 + 0x24) >> 0x10);
      uVar6 = uRam2011e37c;
      if (param_2[3] == '\x04') {
        uVar6 = 2;
      }
      uRam2011e363 = (undefined1)uVar6;
      uRam2011e384 = uVar3;
      if (param_2[3] != '\x04') {
        uRam2011e363 = 0x80;
      }
    }
    if (param_2[0x26] != '\x02') {
      uVar3 = FUN_0c99e95c(uRam2011e364._2_1_,uRam2011e367,uRam2011e363);
    }
    break;
  case 5:
    uVar3 = FUN_0c99c670(param_2);
    puVar8 = puRam2011e3f4;
    if (puRam2011e3f4 != (undefined1 *)0x0) {
      *(undefined2 *)(puRam2011e3f4 + 2) = 0x2c0;
      puVar9 = puVar8 + 6;
      puVar8[4] = param_2[1];
      cVar1 = param_2[2];
      puVar8[5] = cVar1;
      if (cVar1 == '\0') {
        *(undefined2 *)(puVar8 + 6) = 0x2c2;
        puVar8[8] = param_2[3];
        cVar1 = param_2[4];
        puVar8[10] = 0xc3;
        puVar8[9] = cVar1;
        puVar8[0xb] = param_2[5];
        FUN_0c9917f4(puVar8 + 0xc,param_2 + 6);
        puVar8 = puRam2011e3f4;
        uVar7 = (uint)(byte)param_2[5];
        puVar9[uVar7 + 6 & 0xff] = 0xc4;
        puVar9[uVar7 + 7 & 0xff] = 1;
        puVar9[uVar7 + 8 & 0xff] = param_2[0x10];
        puVar9[uVar7 + 9 & 0xff] = 0xc5;
        puVar9[uVar7 + 10 & 0xff] = 2;
        puVar9[uVar7 + 0xb & 0xff] = param_2[0x12];
        puVar9[uVar7 + 0xc & 0xff] = param_2[0x13];
        uVar5 = uVar7 + 0x15 & 0xff;
        puVar9 = puVar8 + (uVar7 + 0x13 & 0xff);
        uVar3 = uVar7 + 0x14 & 0xff;
        uVar7 = uVar7 + 0x16 & 0xff;
      }
      else if (cVar1 == '\x02') {
        *(undefined2 *)(puVar8 + 6) = 0x8c3;
        FUN_0c9917f4(puVar8 + 8,param_2 + 0x17);
        uVar5 = 0x12;
        uVar7 = 0x13;
        uVar3 = 0x11;
        puVar9 = puRam2011e3f4 + 0x10;
        puVar8 = puRam2011e3f4;
      }
      else {
        uVar7 = 9;
        uVar3 = 7;
        uVar5 = 8;
      }
      *puVar9 = 0xc1;
      puVar8[uVar3] = 2;
      puVar8[uVar5] = param_2[0x25];
      puVar8[uVar7] = param_2[0x26];
      puVar8[1] = (char)uVar5;
      *puVar8 = 0xe6;
      uVar3 = FUN_0c998484();
    }
    if ((iRam2011e46c != 0) && (*(code **)(iRam2011e46c + 8) != (code *)0x0)) {
      uVar3 = (**(code **)(iRam2011e46c + 8))(param_2,5);
    }
    break;
  case 6:
    if ((iRam2011e46c != 0) && (*(code **)(iRam2011e46c + 8) != (code *)0x0)) {
      uVar3 = (**(code **)(iRam2011e46c + 8))(param_2,6);
    }
    break;
  case 9:
    uRam2011e3ea = *(ushort *)(param_2 + 8);
    if (uRam2011e3ec < uRam2011e3ea) {
      cRam2011e4c4 = -0x20;
    }
    else {
      uVar3 = func_0x0cbbb388(uRam2011e3f0,*(undefined4 *)(param_2 + 4));
    }
    break;
  case 0x1f:
    if (*param_2 == '\0') {
      uVar3 = FUN_0c9a3e04();
    }
    break;
  case 0x28:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
    cRam2011e4c4 = *param_2;
    break;
  case 0x2c:
    cRam2011e4c4 = *param_2;
    if (cRam2011e4c4 == '\0') {
      if (iRam2011e490 != 0) {
        FUN_0c9917bc();
        iRam2011e490 = 0;
      }
      uVar3 = *(uint *)(param_2 + 4);
      uRam2011e48c = (undefined2)uVar3;
      if ((uVar3 & 0xffff) == 0) {
        *param_2 = '\x03';
      }
      else {
        iRam2011e490 = FUN_0c9917ac(uVar3 & 0xffff);
        if (iRam2011e490 == 0) {
          cRam2011e4c4 = '\x03';
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_0c9917f4(iRam2011e490,*(undefined4 *)(param_2 + 8),
                               *(undefined4 *)(param_2 + 4));
        }
      }
    }
  }
  if (uRam2011e3f8 != param_1) {
    return uVar3;
  }
  cRam2011e4c4 = *param_2;
  uRam2011e3f8 = 0xff;
  if (iRam2011e408 == 0) {
    return 0;
  }
  if (iRam2011e408 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca46318();
  if (iVar2 == -1) {
    puVar4 = (undefined4 *)FUN_0ca40254(0);
    uVar3 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar4,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


