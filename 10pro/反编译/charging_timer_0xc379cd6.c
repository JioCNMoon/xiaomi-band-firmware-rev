// charging_timer @ 0xc379cd6  (FUN_0c3a2658)

undefined4 charging_timer(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar7;
  undefined8 uVar8;
  
  puVar2 = (uint *)func_0x0c13903c(0,param_2,*(undefined1 *)((int)unaff_r7 + 10));
  if (puVar2 == (uint *)0x0) {
    func_0x0c130d20(3,0x2cb73290,0x2cb7325c,0);
    return 0xffffffff;
  }
  func_0x0c4c8980(unaff_r7 + 7,0,0x2c);
  uVar8 = func_0x0c131664(0);
  *(undefined8 *)(unaff_r7 + 4) = uVar8;
  func_0x0c36f52c(unaff_r7 + 4,unaff_r7 + 7);
  uVar7 = (unaff_r7[0xc] + 0x76c) * 10000 + unaff_r7[0xb] * 100 + 100 + unaff_r7[10];
  if (*(int *)(unaff_r6 + 0x10) < 1) {
    if (*(int *)(unaff_r6 + 0x10) != 0) {
      iVar4 = -1;
      unaff_r7[3] = 0xffffffff;
      goto LAB_0c379d04;
    }
    unaff_r7[3] = 0xffffffff;
    iVar3 = 0;
  }
  else {
    iVar4 = 0;
    unaff_r7[3] = 0xffffffff;
    do {
      iVar3 = func_0x0c11129c();
      if (iVar3 != 0) {
        iVar3 = *(int *)(unaff_r6 + 0x10);
        break;
      }
      if (*puVar2 == uVar7) {
        func_0x0c130d20(7,0x2cb733ec,0x2cb7325c,unaff_r7[2],iVar4);
        switch(*unaff_r7) {
        case 0:
          iVar3 = unaff_r7[1] + 0x50;
          *(undefined4 *)(unaff_r7[1] + 0x50) = 0x18;
          break;
        case 1:
          iVar3 = unaff_r7[1] + 0x30;
          *(undefined4 *)(unaff_r7[1] + 0x30) = 0x18;
          break;
        case 2:
          iVar3 = unaff_r7[1] + 0x18;
          *(undefined4 *)(unaff_r7[1] + 0x18) = 0x18;
          break;
        case 3:
          iVar3 = unaff_r7[1];
          *(undefined4 *)(iVar3 + 2000) = 0x18;
          if (*(char *)(iVar3 + 0xaac) != '\0') {
            func_0x0c130d20(6,0x2cb73328,0x2cb7325c,puVar2[5],iVar4);
            goto code_r0x0c379d50;
          }
          iVar3 = iVar3 + 2000;
          break;
        case 4:
          iVar3 = unaff_r7[1];
          *(undefined4 *)(iVar3 + 0x670) = 0x18;
          if (*(char *)(iVar3 + 0xaad) != '\0') {
            func_0x0c130d20(6,0x2cb73338,0x2cb7325c,puVar2[5],iVar4);
            goto code_r0x0c379d50;
          }
          iVar3 = iVar3 + 0x670;
          break;
        case 5:
          iVar3 = unaff_r7[1] + 0x930;
          *(undefined4 *)(unaff_r7[1] + 0x930) = 0x18;
          break;
        default:
          goto LAB_0c379e90;
        }
        func_0x0c4c8db0(iVar3 + 4,puVar2,0);
        goto code_r0x0c379d50;
      }
      if (*puVar2 < uVar7) {
        unaff_r7[3] = iVar4;
      }
      iVar3 = *(int *)(unaff_r6 + 0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
    if ((iVar3 != 0) && (iVar4 = unaff_r7[3], iVar3 + -1 != iVar4)) {
LAB_0c379d04:
      func_0x0c130d20(7,0x2cb733d0,0x2cb7325c,unaff_r7[2],iVar4);
      func_0x0c3797d0(unaff_r7[1]);
      uVar5 = 1;
      goto code_r0x0c379d26;
    }
  }
  func_0x0c130d20(7,0x2cb73390,0x2cb7325c,unaff_r7[2],iVar3,unaff_r7[3]);
  switch(*unaff_r7) {
  case 0:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 0x50);
    break;
  case 1:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 0x30);
    break;
  case 2:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 0x18);
    break;
  case 3:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 2000);
    break;
  case 4:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 0x670);
    break;
  case 5:
    iVar3 = unaff_r7[1];
    puVar6 = (undefined4 *)(iVar3 + 0x930);
    break;
  default:
    func_0x0c37924c(unaff_r7[1],unaff_r7[2],4,0);
LAB_0c379e90:
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc379e94);
    (*pcVar1)();
  }
  func_0x0c37924c(iVar3,unaff_r7[2],puVar6 + 1,0);
  *puVar6 = 0x18;
  func_0x0c110524();
  func_0x0c112640();
  *(int *)(unaff_r6 + 0x10) = *(int *)(unaff_r6 + 0x10) + 1;
  func_0x0c110524();
  func_0x0c112640();
code_r0x0c379d50:
  uVar5 = 0;
code_r0x0c379d26:
  func_0x0c138ff8(puVar2);
  return uVar5;
}


